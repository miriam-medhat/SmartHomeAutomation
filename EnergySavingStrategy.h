#ifndef ENERGY_SAVING_STRATEGY_H
#define ENERGY_SAVING_STRATEGY_H

#include "AutomationStrategy.h"
#include <iostream>

class EnergySavingStrategy : public AutomationStrategy {
public:
    void apply(DeviceGroup* group) override {
        std::cout << "Applying Energy Saving Mode...\n";
        group->turnOff();
    }
};

#endif