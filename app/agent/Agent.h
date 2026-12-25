#pragma once

struct Response;
struct Request;

class Agent {
public:
    Response process(const Request& request);
};