#ifndef MOTION_LIGHT_TRIGGER_H
#define MOTION_LIGHT_TRIGGER_H

#include "Trigger.h"
#include "Device.h"
#include "MotionSensor.h"
#include <iostream>

class MotionLightTrigger : public Trigger {
private:
    MotionSensor* sensor; // the sensor to watch
    Device* light;        // the light to control
public:
    MotionLightTrigger(MotionSensor* s, Device* l) : sensor(s), light(l) {}

    void checkAndExecute() override {
        if(sensor->isMotionDetected()) {
            std::cout << "Motion detected! Turning on the light automatically.\n";
            light->turnOn();
        }
    }
};

#endif