#pragma once

#include "../../core/DTO/messages.h"

class Agent {
public:
    Response process(const Request& request);
};