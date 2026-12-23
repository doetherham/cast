#include <iostream>

#include "event_loop.h"
#include "../CLI/cli.h"

void EventLoop::run(IHandler& handler) {
    while (true) {
        Request request = CLI::input();
        if (!std::cin || request.text == "exit") break;
        CLI::output(handler.process(request));
    }
}
