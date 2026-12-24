#include "dispatcher.h"

#include <exception>
#include <utility>
#include <string>

Dispatcher::Dispatcher(std::string prefix) : prefix_(std::move(prefix)) {
    add("help", [this](const Request&) {
        std::string list;
        for (const auto& [name, command] : commands_) list += prefix_ + name + " ";
        return Response{Status::Ok, list, ""};
    });
}

void Dispatcher::add(const std::string& name, Command command) {
    commands_[name] = std::move(command);
}

void Dispatcher::setDefault(Command command) {
    default_ = std::move(command);
}

Response Dispatcher::process(const Request& request) {
    Command command = default_;
    Request args = request;

    if (request.text.starts_with(prefix_)) {
        const auto space = request.text.find(' ');
        const auto it = commands_.find(
            request.text.substr(0, space).substr(prefix_.size()));

        if (it != commands_.end()) {
            command = it->second;
            args.text = space == std::string::npos ? "" : request.text.substr(space + 1);
        } else if (!prefix_.empty()) {
            return {Status::InvalidRequest, "", "Unknown command"};
        }
    }

    if (!command) {
        return {Status::InvalidRequest, "", "Unknown command"};
    }

    try {
        return command(args);
    } catch (const std::exception& e) {
        return {Status::InternalError, "", e.what()};
    }
}