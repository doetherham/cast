#pragma once

#include <string>
#include "messages.h"

class CLI {
    public:
        static Request input();
        static void output(const Response& response);
};