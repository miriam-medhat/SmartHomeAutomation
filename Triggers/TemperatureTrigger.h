// TemperatureTrigger.h
#ifndef TEMPERATURE_TRIGGER_H
#define TEMPERATURE_TRIGGER_H

#include "Trigger.h"
#include "Thermostat.h"
#include <iostream>

class TemperatureTrigger : public Trigger {
private:
    Thermostat* thermo;
    int currentTemp;

public:
    TemperatureTrigger(Thermostat* t, int temp) : thermo(t), currentTemp(temp) {}

    void setCurrentTemp(int temp) { currentTemp = temp; }

    void checkAndExecute() override {
        if (!thermo) return; // safety check

        if (currentTemp < thermo->getTargetTemp()) {
            std::cout << "Temperature below target! Turning thermostat ON.\n";
            thermo->turnOn();
        } else {
            std::cout << "Temperature OK. Turning thermostat OFF.\n";
            thermo->turnOff();
        }
    }
};

#endif