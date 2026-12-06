#include "server.h"
#include "httplib.h"

#define PORT 6379
#define IP "0.0.0.0"

void initServer() {
    httplib::Server svr;

    svr.Get("/", [](const httplib::Request&, httplib::Response& res) {
        res.set_content("Hello, World!", "text/plain");
    });

    svr.listen(IP, PORT);
}
