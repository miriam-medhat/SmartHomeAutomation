// DeviceFactory.h
#ifndef DEVICE_FACTORY_H
#define DEVICE_FACTORY_H

#include "Device.h"
#include <string>

class DeviceFactory {
public:
    virtual Device* createLight(const std::string& type) = 0;
    virtual Device* createThermostat(const std::string& type) = 0;
    virtual Device* createCamera(const std::string& type) = 0;
    virtual Device* createDoorLock(const std::string& type) = 0;
    virtual Device* createMotionSensor(const std::string& type) = 0;

    virtual ~DeviceFactory() {}
};

#endif