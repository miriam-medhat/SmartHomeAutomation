// Camera.h
#ifndef CAMERA_H
#define CAMERA_H

#include "Device.h"
#include <iostream>

class Camera : public Device {
private:
    bool recording;
    bool nightVision;

public:
    Camera() : recording(false), nightVision(false) {}

    void startRecording() { recording = true; std::cout << "Camera recording started\n"; }
    void stopRecording() { recording = false; std::cout << "Camera recording stopped\n"; }
    void enableNightVision() { nightVision = true; }
    void disableNightVision() { nightVision = false; }

    void turnOn() override { startRecording(); }
    void turnOff() override { stopRecording(); }

    void showStatus() override {
        std::cout << "Camera status: " 
                  << (recording ? "Recording" : "Idle") 
                  << ", Night Vision: " << (nightVision ? "ON" : "OFF") << "\n";
    }
};

#endif