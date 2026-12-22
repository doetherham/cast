#include "app/app.h"
#include "core/EventLoop/event_loop.h"

int main() {
    App app;

    EventLoop loop;
    loop.run(app);
}