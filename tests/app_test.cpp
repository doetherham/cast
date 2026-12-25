#include <iostream>
#include <stdexcept>
#include <string>
#include "app/commands.h"
#include "core/dispatcher.h"

int failed = 0;

void check(bool condition, const std::string& name) {
    if (!condition) {
        std::cerr << "FAIL: " << name << '\n';
        ++failed;
    }
}

int main() {
    Dispatcher dispatcher;
    registerCommands(dispatcher);
    dispatcher.add("boom", [](const Request&) -> Response { throw std::runtime_error("boom"); });

    check(!dispatcher.process({""}).ok(), "empty request");
    check(!dispatcher.process({std::string(1001, 'a')}).ok(), "too long request");
    check(dispatcher.process({"hi"}).text == "Agent received: hi", "default agent");
    check(dispatcher.process({"boom"}).status == Status::InternalError, "exception");

    return failed;
}