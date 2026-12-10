#include "server.h"
#include "httplib.h"
#include "command.h"
#include "execution.h"
#include "database.h"

#define PORT 6379
#define IP "0.0.0.0"

void initServer() {
    httplib::Server server;
    Database* dataBase = new Database();

    server.Get("/health", [](const httplib::Request&, httplib::Response& response) {
        response.set_content("in-memory-database is running!", "text/plain");
    });

    server.Get("/data/:target", [dataBase](const httplib::Request& request, httplib::Response& response) {
        auto target = request.path_params.at("target");
        auto command = new Command("GET", target);
        std::vector<Data> matchData = dataBase->find(command->getTarget());
        std::string responseText;

        if (matchData.size() > 0) {
            for (int i = 0; i < matchData.size(); i++) {
                responseText = responseText + matchData.at(i).getValue() + "\n";
            }

            response.set_content(responseText, "text/plain");
        } else {
            response.set_content("(nil)", "text/plain");
        }
    });

    server.Delete("/data/:target", [dataBase](const httplib::Request& request, httplib::Response& response) {
        auto target = request.path_params.at("target");
        auto command = new Command("DEL", target);
        int amountMatchs = dataBase->remove(command->getTarget());

        response.set_content("(integer) " + std::to_string(amountMatchs), "text/plain");
    });

    server.Post("/data", [dataBase](const httplib::Request& request, httplib::Response& response) {
        std::string id = req.get_param_value("id");
        std::string value = req.get_param_value("value");

        if (id.empty() == false && value.empty() == false) {
            Data *newData = new Data(id, value);

            dataBase->add(*newData);

            response.set_content("OK", "text/plain");
        } else {
            response.set_content("(error) ERR ", "text/plain");
        }
    });

    server.listen(IP, PORT);
}
