#include "cli.h"
#include "../DTO/messages.h"

#include <iostream>

Request CLI::input() {
    Request request;

    std::getline(std::cin, request.text);

    return request;
}

void CLI::output(const Response& response) {
    if (response.ok()) {
        std::cout << response.text << '\n' << std::endl;
    } else {
        std::cerr << response.error << '\n' << std::endl;
    }
}
