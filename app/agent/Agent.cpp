#include "Agent.h"
#include "core/messages.h"

Response Agent::process(const Request& request) {
    if (request.text.empty()) {
        return {
            Status::InvalidRequest,
            "",
            "Request cannot be empty"
        };
    }

    if (request.text.size() > 1000) {
        return {
            Status::InvalidRequest,
            "",
            "Request is too long"
        };
    }

    return {
        Status::Ok,
        "Agent received: " + request.text,
        ""
    };
}