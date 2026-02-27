#ifndef TRIGGER_H
#define TRIGGER_H

#include "Command.h"

class Trigger {
public:
    virtual void checkAndExecute() = 0; // checks condition and executes command if needed
    virtual ~Trigger() {}
};

#endif