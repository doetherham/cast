#include "app/commands.h"
#include "core/event_loop.h"
#include "core/dispatcher.h"

int main() {
    Dispatcher dispatcher("/");
    registerCommands(dispatcher);

    EventLoop loop;
    loop.run(dispatcher);
}