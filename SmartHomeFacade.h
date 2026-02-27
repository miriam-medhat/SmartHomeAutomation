#ifndef SMART_HOME_FACADE_H
#define SMART_HOME_FACADE_H

#include "SmartHomeHub.h"
#include "EnergySavingStrategy.h"
#include "ComfortStrategy.h"

class SmartHomeFacade {
private:
    SmartHomeHub hub;

    EnergySavingStrategy energy;
    ComfortStrategy comfort;

public:
    SmartHomeFacade() {
        hub.setupHome();
    }

    void activateEnergySaving() {
        hub.setStrategy(&energy);
        hub.applyStrategy();
    }

    void activateComfort() {
        hub.setStrategy(&comfort);
        hub.applyStrategy();
    }

    void detectMotion() {
        hub.simulateMotion();
    }

    void unlockDoor() {
        hub.simulateDoorUnlock();
    }

    void changeTemperature(int temp) {
        hub.simulateTemperature(temp);
    }

    void showStatus() {
        hub.showStatus();
    }
};

#endif