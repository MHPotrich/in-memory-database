#include "test.h"
#include "command.h"
#include "database.h"
#include "execution.h"

bool testGet() {
    Database* testDataBase = new Database();

    try {
        Command testSetCommand = Command("SET test \"ok\"");
        Command testGetCommand = Command("GET test");

        std::cout << "--- testGetFlow - start ---" << std::endl;

        executeCommand(testSetCommand, testDataBase);
        executeCommand(testGetCommand, testDataBase);

        std::cout << "--- testGetFlow: success ---" << std::endl;

        return 1;
    } catch(...) {
        std::cout << "--- testGetFlow: failed ---" << std::endl;

        return 0;
    }
}

bool testDelete() {
    Database* testDataBase = new Database();

    try {
        Command testSetCommand = Command("SET test \"ok\"");
        Command testGetCommand = Command("DEL test");

        std::cout << "--- testDeleteFlow - start ---" << std::endl;

        executeCommand(testSetCommand, testDataBase);
        executeCommand(testGetCommand, testDataBase);

        std::cout << "--- testDeleteFlow: success ---" << std::endl;

        return 1;
    } catch(...) {
        std::cout << "--- testDeleteFlow: failed ---" << std::endl;

        return 0;
    }
}
