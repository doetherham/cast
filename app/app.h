#pragma once
#include <functional>
#include <map>
#include <string>
#include "../core/Handler/handler.h"

class App : public IHandler {
public:
    using Command = std::function<Response(const Request&)>;

    App();
    void add(const std::string& name, Command command);
    Response process(const Request& request) override;

private:
    std::map<std::string, Command> commands_;
};