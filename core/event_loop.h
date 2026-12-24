#pragma once
#include "handler.h"

class EventLoop {
public:
    void run(IHandler& handler);
};