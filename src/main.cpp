#include "database.h"
#include "execution.h"
#include "cli.h"
#include <vector>

int main(int argc, char* argv[]) {
    bool isRunning = true;
    Database* dataBase = new Database();

    if (argc > 1) {
        for(int i = 1; i < argc; i++) {
            std::string arg = argv[i];

            if (arg == "--test" || arg == "-t") {
                // TODO: tests
                return 0;
            }
        }
    }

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
