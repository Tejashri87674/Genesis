#ifndef LOGGER_H
#define LOGGER_H

#include <iostream>
#include <thread>
#include <mutex>
#include <chrono>
#include <string>

class Logger {
    std::string name;
    mutable std::mutex mtx;  // mutable allows locking even in const functions

public:
    explicit Logger(std::string n);
    Logger(const Logger&) = delete;
    Logger& operator=(const Logger&) = delete;
    Logger(Logger&&) noexcept;
    Logger& operator=(Logger&&) noexcept;

    void logMessage(const std::string& msg) const;
    void operator()(int count);
};

#endif
