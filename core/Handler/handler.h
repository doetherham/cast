#pragma once
#include "../DTO/messages.h"

class IHandler {
    public:
        virtual ~IHandler() = default;
        virtual Response process(const Request& request) = 0;
};