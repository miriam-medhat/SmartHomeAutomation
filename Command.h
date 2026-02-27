// Command.h
#ifndef COMMAND_H
#define COMMAND_H

#include "../Device.h"
#include <stack>
#include <vector>

class Command {
public:
    virtual void execute() = 0;
    virtual void undo() = 0;
    virtual ~Command() = default;
};

// TurnOnCommand
class TurnOnCommand : public Command {
    Device* device;
public:
    TurnOnCommand(Device* d) : device(d) {}
    void execute() override { device->turnOn(); }
    void undo() override { device->turnOff(); }
};

// TurnOffCommand
class TurnOffCommand : public Command {
    Device* device;
public:
    TurnOffCommand(Device* d) : device(d) {}
    void execute() override { device->turnOff(); }
    void undo() override { device->turnOn(); }
};

// CommandManager
class CommandManager {
    std::stack<Command*> history;
public:
    void executeCommand(Command* cmd) {
        cmd->execute();
        history.push(cmd);
    }

    void undo() {
        if(!history.empty()) {
            Command* cmd = history.top();
            cmd->undo();
            history.pop();
        }
    }

    ~CommandManager() {
        while(!history.empty()) {
            delete history.top();
            history.pop();
        }
    }
};

#endif