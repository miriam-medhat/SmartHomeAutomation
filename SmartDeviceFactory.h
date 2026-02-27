// SmartDeviceFactory.h
#ifndef SMART_DEVICE_FACTORY_H
#define SMART_DEVICE_FACTORY_H

#include "DeviceFactory.h"
#include "Light/Light.h"
#include "Thermostat.h"
#include "SecurityCamera.h"
#include "DoorLock.h"
#include "MotionSensor.h"
#include <iostream>

class SmartDeviceFactory : public DeviceFactory {
public:
    Device* createLight(const std::string& type) override {
        // You could switch on type for different variants
        std::cout << "Creating Light of type: " << type << "\n";
        return new Light();
    }

    Device* createThermostat(const std::string& type) override {
        std::cout << "Creating Thermostat of type: " << type << "\n";
        return new Thermostat();
    }

    Device* createCamera(const std::string& type) override {
        std::cout << "Creating Camera of type: " << type << "\n";
        return new Camera();
    }

    Device* createDoorLock(const std::string& type) override {
        std::cout << "Creating DoorLock of type: " << type << "\n";
        return new DoorLock();
    }

    Device* createMotionSensor(const std::string& type) override {
        std::cout << "Creating MotionSensor of type: " << type << "\n";
        return new MotionSensor();
    }
};

#endif