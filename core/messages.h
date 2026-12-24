#pragma once
#include <string>
#include <cstdint>

enum class Status : std::uint8_t {
    Ok = 0,
    InvalidRequest,
    TimeOut,
    InternalError,
    TooManyRequests
};

struct Request {
    std::string text;
};

struct Response {
    Status status;
    std::string text;
    std::string error;

    [[nodiscard]] bool ok() const noexcept {
        return status == Status::Ok;
    }
};
