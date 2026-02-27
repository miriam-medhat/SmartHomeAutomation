#ifndef AUTOMATION_STRATEGY_H
#define AUTOMATION_STRATEGY_H

#include "DeviceGroup.h"

class AutomationStrategy {
public:
    virtual void apply(DeviceGroup* group) = 0;
    virtual ~AutomationStrategy() = default;
};

#endif