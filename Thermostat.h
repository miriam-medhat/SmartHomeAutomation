// Thermostat.h
#ifndef THERMOSTAT_H
#define THERMOSTAT_H

#include "Device.h"
#include <iostream>
#include <string>

class Thermostat : public Device {
private:
    std::string mode;   // heating, cooling, off
    int targetTemp;

public:
    Thermostat() : mode("off"), targetTemp(22) {}

    void setMode(const std::string& m) { mode = m; }
    void setTargetTemp(int t) { targetTemp = t; }

    int getTargetTemp() const { return targetTemp; }  // <-- added getter

    void turnOn() override {
        mode = "heating";
        std::cout << "Thermostat turned ON (heating)\n";
    }

    void turnOff() override {
        mode = "off";
        std::cout << "Thermostat turned OFF\n";
    }

    void showStatus() override {
        std::cout << "Thermostat mode: " << mode << ", target temp: " << targetTemp << "\n";
    }
};

#endif