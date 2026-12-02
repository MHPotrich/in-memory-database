#include "database.h"
#include "execution.h"
#include "cli.h"
#include <vector>

int main() {
    bool isRunning = true;
    Database* dataBase = new Database();

    while(isRunning) {
        try {
            std::vector<Command> commands = checkUserCliInput();

            for (Command command : commands) {
                executeCommand(command, dataBase);
            }
        } catch(...) {
            printStr("Invalid input!");
            isRunning = false;
        }
    }

    return 0;
}
