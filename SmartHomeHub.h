#ifndef SMART_HOME_HUB_H
#define SMART_HOME_HUB_H

#include <vector>
#include <iostream>

#include "Device.h"
#include "DeviceGroup.h"
#include "SmartDeviceFactory.h"

#include "Triggers/Trigger.h"
#include "Triggers/MotionLightTrigger.h"
#include "Triggers/DoorCameraTrigger.h"
#include "Triggers/TemperatureTrigger.h"

#include "AutomationStrategy.h"

class SmartHomeHub {
private:
    SmartDeviceFactory factory;

    std::vector<Device*> allDevices;
    std::vector<DeviceGroup*> groups;
    std::vector<Trigger*> triggers;

    AutomationStrategy* currentStrategy = nullptr;

    // Stored references (IMPORTANT)
    MotionSensor* entranceSensor = nullptr;
    DoorLock* frontDoor = nullptr;
    Thermostat* thermostat = nullptr;

    DeviceGroup* firstFloor = nullptr;

public:
    SmartHomeHub() {}

    void setupHome() {
        // --- Devices ---
        Light* light = static_cast<Light*>(factory.createLight("LED"));
        thermostat = static_cast<Thermostat*>(factory.createThermostat("SmartThermoB"));
        Camera* camera = static_cast<Camera*>(factory.createCamera("Wired"));
        frontDoor = static_cast<DoorLock*>(factory.createDoorLock("BrandX"));
        entranceSensor = static_cast<MotionSensor*>(factory.createMotionSensor("MotionPro"));

        allDevices = { light, thermostat, camera, frontDoor, entranceSensor };

        // --- Groups ---
        DeviceGroup* livingRoom = new DeviceGroup("Living Room");
        livingRoom->add(light);
        livingRoom->add(thermostat);
        livingRoom->add(camera);

        DeviceGroup* entrance = new DeviceGroup("Entrance");
        entrance->add(frontDoor);
        entrance->add(entranceSensor);

        firstFloor = new DeviceGroup("First Floor");
        firstFloor->add(livingRoom);
        firstFloor->add(entrance);

        groups.push_back(firstFloor);

        // --- Triggers ---
        triggers.push_back(new MotionLightTrigger(entranceSensor, light));
        triggers.push_back(new DoorCameraTrigger(frontDoor, camera));
        triggers.push_back(new TemperatureTrigger(thermostat, 22));

        std::cout << "=== Smart Home Setup Complete ===\n";
    }

    // -----------------------
    // STRATEGY
    // -----------------------
    void setStrategy(AutomationStrategy* strategy) {
        currentStrategy = strategy;
    }

    void applyStrategy() {
        if (currentStrategy)
            currentStrategy->apply(firstFloor);
    }

    // -----------------------
    // TRIGGERS
    // -----------------------
    void checkTriggers() {
        for (auto t : triggers)
            t->checkAndExecute();
    }

    // -----------------------
    // USER ACTIONS
    // -----------------------
    void simulateMotion() {
        entranceSensor->detectMotion();
        checkTriggers();
        entranceSensor->reset();
    }

    void simulateDoorUnlock() {
        frontDoor->unlock();
        checkTriggers();
    }

    void simulateTemperature(int temp) {
        for (auto t : triggers) {
            auto tt = dynamic_cast<TemperatureTrigger*>(t);
            if (tt) {
                tt->setCurrentTemp(temp);
                tt->checkAndExecute();
            }
        }
    }

    void showStatus() {
        for (auto g : groups)
            g->showStatus();
    }

    ~SmartHomeHub() {
        for (auto d : allDevices) delete d;
        for (auto g : groups) delete g;
        for (auto t : triggers) delete t;
    }
};

#endif