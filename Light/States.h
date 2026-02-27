// States.h
#ifndef STATES_H
#define STATES_H

#include "LightState.h"
#include <iostream>

class OffState : public LightState {
public:
    void handle(Light* light) override {
        std::cout << "Light is OFF\n";
    }
};

class OnState : public LightState {
public:
    void handle(Light* light) override {
        std::cout << "Light is ON\n";
    }
};

class DimmedState : public LightState {
public:
    void handle(Light* light) override {
        std::cout << "Light is DIMMED\n";
    }
};

#endif