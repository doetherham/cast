#pragma once
#include "../Handler/handler.h"

class EventLoop {
public:
    void run(IHandler& handler);
};