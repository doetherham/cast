#pragma once

#include <string>
#include "../DTO/messages.h"

class CLI {
    public:
        static Request input();
        static void output(const Response& response);
};