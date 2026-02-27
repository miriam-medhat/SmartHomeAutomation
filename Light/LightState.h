// LightState.h
#ifndef LIGHT_STATE_H
#define LIGHT_STATE_H

#include <iostream>

class Light; 

class LightState {
public:
    virtual void handle(Light* light) = 0;
    virtual ~LightState() {}
};

#endif