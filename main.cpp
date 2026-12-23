#include "app/commands.h"
#include "core/EventLoop/event_loop.h"

int main() {
    Dispatcher dispatcher("/");
    registerCommands(dispatcher);

    EventLoop loop;
    loop.run(dispatcher);
}