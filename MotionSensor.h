// MotionSensor.h
#ifndef MOTION_SENSOR_H
#define MOTION_SENSOR_H

#include "Device.h"
#include <iostream>

class MotionSensor : public Device {
private:
    bool motionDetected;

public:
    MotionSensor() : motionDetected(false) {}

    void detectMotion() { 
        motionDetected = true;  
    }
    void reset() { motionDetected = false; }

    void turnOn() override { detectMotion(); }
    void turnOff() override { reset(); }

    void showStatus() override {
        std::cout << "MotionSensor status: " << (motionDetected ? "Motion detected" : "Idle") << "\n";
    }

    bool isMotionDetected() const {
        return motionDetected;
    }
};

#endif