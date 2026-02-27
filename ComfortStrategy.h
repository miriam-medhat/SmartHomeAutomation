#ifndef COMFORT_STRATEGY_H
#define COMFORT_STRATEGY_H

#include "AutomationStrategy.h"
#include <iostream>

class ComfortStrategy : public AutomationStrategy {
public:
    void apply(DeviceGroup* group) override {
        std::cout << "Applying Comfort Mode...\n";
        group->turnOn();
    }
};

#endif