#pragma once
#include <functional>
#include <map>
#include <string>
#include "../Handler/handler.h"

class Dispatcher : public IHandler {
public:
    using Command = std::function<Response(const Request&)>;

    explicit Dispatcher(std::string prefix = "");
    void add(const std::string& name, Command command);
    void setDefault(Command command);
    Response process(const Request& request) override;

private:
    std::string prefix_;
    Command default_;
    std::map<std::string, Command> commands_;
};