#include "app.h"
#include <exception>
#include <utility>
#include "agent/Agent.h"

App::App() {
    add("agent", [](const Request& r) { return Agent{}.process(r); });
    add("help", [this](const Request&) {
        std::string list;
        for (const auto& [name, command] : commands_) list += name + " ";
        return Response{Status::Ok, list, ""};
    });
}

void App::add(const std::string& name, Command command) {
    commands_[name] = std::move(command);
}

Response App::process(const Request& request) {
    const auto space = request.text.find(' ');
    auto it = commands_.find(request.text.substr(0, space));
    Request args = request;

    if (it == commands_.end()) {
        it = commands_.find("agent");
    } else {
        args.text = space == std::string::npos ? "" : request.text.substr(space + 1);
    }

    try {
        return it->second(args);
    } catch (const std::exception& e) {
        return {Status::InternalError, "", e.what()};
    }
}