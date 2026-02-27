#ifndef DEVICE_COMMANDS_H
#define DEVICE_COMMANDS_H

#include "Command.h"
#include "Device.h"
#include <iostream>

class TurnOnCommand : public Command {
private:
    Device* device;
public:
    TurnOnCommand(Device* d) : device(d) {}
    void execute() override { device->turnOn(); }
    void undo() override { device->turnOff(); }
};

class TurnOffCommand : public Command {
private:
    Device* device;
public:
    TurnOffCommand(Device* d) : device(d) {}
    void execute() override { device->turnOff(); }
    void undo() override { device->turnOn(); }
};

#endif