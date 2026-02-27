// DeviceGroup.h
#ifndef DEVICE_GROUP_H
#define DEVICE_GROUP_H

#include "Device.h"
#include <vector>
#include <algorithm>
#include <iostream>
#include <string>

class DeviceGroup : public Device {   // Composite pattern
private:
    std::string name;
    std::vector<Device*> components;   // all devices (or other groups)

public:
    DeviceGroup(const std::string& groupName) : name(groupName) {}

    void add(Device* component) {
        components.push_back(component);
    }

    void remove(Device* component) {
        components.erase(
            std::remove(components.begin(), components.end(), component),
            components.end()
        );
    }

    void turnOn() override {
        std::cout << "Turning ON group: " << name << "\n";
        for (auto c : components)
            c->turnOn();
    }

    void turnOff() override {
        std::cout << "Turning OFF group: " << name << "\n";
        for (auto c : components)
            c->turnOff();
    }

    void showStatus() override {
        std::cout << "Status for group: " << name << "\n";
        for (auto c : components)
            c->showStatus();
    }
};

#endif