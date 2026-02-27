// Device.h
#ifndef DEVICE_H
#define DEVICE_H

#include <iostream>

class Device {
public:
    virtual void turnOn() = 0;
    virtual void turnOff() = 0;
    virtual void showStatus() = 0;
    virtual ~Device() = default;
};

#endif