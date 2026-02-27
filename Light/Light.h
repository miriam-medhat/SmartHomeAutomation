// Light.h
#ifndef LIGHT_H
#define LIGHT_H

#include "../Device.h"
#include "LightState.h"
#include "States.h"

class Light : public Device {
private:
    LightState* state;

public:
    Light() {
        state = new OffState();
    }

    void setState(LightState* newState) {
        delete state;              // prevent memory leak
        state = newState;
    }

    void turnOn() override {
        setState(new OnState());
    }

    void turnOff() override {
        setState(new OffState());
    }

    void dim() {
        setState(new DimmedState());
    }

    void showStatus() override {
        state->handle(this);
    }

    ~Light() {
        delete state;
    }
};

#endif