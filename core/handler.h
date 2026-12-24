#pragma once
#include "messages.h"

class IHandler {
    public:
        virtual ~IHandler() = default;
        virtual Response process(const Request& request) = 0;
};