#include "database.h"
#include "execution.h"
#include "cli.h"
#include "command.h"
#include "test.h"
#include "server.h"
#include <vector>

int main(int argc, char* argv[]) {
    bool isRunning = true;
    Database* dataBase = new Database();
    enum states {
        test,
        server,
        cli
    };
    int selectedState;

    if (argc > 1) {
        for(int i = 1; i < argc; i++) {
            std::string arg = argv[i];

            if (arg == "--test" || arg == "-t") {
                selectedState = states::test;
            }

            if (arg == "--server" || arg == "-s") {
                selectedState = states::server;
            }

            if (arg == "--cli" || arg == "-c") {
                selectedState = states::cli;
            }
        }
    }

    if (selectedState == states::test) {
        std::cout << "--- Running tests ---" << std::endl;

        testGet();
        testDelete();

        std::cout << "--- Finished tests ---" << std::endl;
    }

    if (selectedState == states::cli) {
        while(isRunning) {
            try {
                std::vector<Command> commands = checkUserCliInput();

                for (Command command : commands) {
                    executeCommand(command, dataBase);
                }
            } catch(...) {
                printError("Invalid input!");
                isRunning = false;
            }
        }
    }

    if (selectedState == states::server) {
        initServer();
    }

    return 0;
}
