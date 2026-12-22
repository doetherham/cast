#include <iostream>
#include <stdexcept>
#include <string>
#include "../app/app.h"

int failed = 0;

void check(bool condition, const std::string& name) {
    if (!condition) {
        std::cerr << "FAIL: " << name << '\n';
        ++failed;
    }
}

int main() {
    App app;
    app.add("boom", [](const Request&) -> Response { throw std::runtime_error("boom"); });

    check(!app.process({""}).ok(), "empty request");
    check(!app.process({std::string(1001, 'a')}).ok(), "too long request");
    check(app.process({"hi"}).text == "Agent received: hi", "default agent");
    check(app.process({"boom"}).status == Status::InternalError, "exception");

    return failed;
}