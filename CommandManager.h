#ifndef COMMAND_MANAGER_H
#define COMMAND_MANAGER_H

#include "Command.h"
#include <stack>
#include <vector>

class CommandManager {
private:
    std::stack<Command*> history;
public:
    void executeCommand(Command* cmd) {
        cmd->execute();
        history.push(cmd);
    }

    void undoLast() {
        if (!history.empty()) {
            Command* cmd = history.top();
            cmd->undo();
            history.pop();
        }
    }

    ~CommandManager() {
        while (!history.empty()) {
            delete history.top();
            history.pop();
        }
    }
};

#endif