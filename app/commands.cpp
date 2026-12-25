#include "commands.h"
#include "agent/Agent.h"
#include "core/dispatcher.h"

void registerCommands(Dispatcher& dispatcher) {
    dispatcher.setDefault([](const Request& r) { return Agent{}.process(r); });

    // INSERT YOUR COMMANDS HERE
    // dispatcher.add("name", function);
}