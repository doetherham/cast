#pragma once

#include "../../core/messages.h"

class Agent {
public:
    Response process(const Request& request);
};