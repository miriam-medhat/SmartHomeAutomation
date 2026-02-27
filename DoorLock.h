// DoorLock.h
#ifndef DOOR_LOCK_H
#define DOOR_LOCK_H

#include "Device.h"
#include <iostream>

class DoorLock : public Device {
private:
    bool locked;

public:
    DoorLock() : locked(true) {}

    void lock() { locked = true; std::cout << "Door locked\n"; }
    void unlock() { locked = false; std::cout << "Door unlocked\n"; }

    void turnOn() override { lock(); }
    void turnOff() override { unlock(); }

    void showStatus() override {
        std::cout << "DoorLock status: " << (locked ? "Locked" : "Unlocked") << "\n";
    }

    bool isLocked() const {
        return locked;
    }
};

#endif