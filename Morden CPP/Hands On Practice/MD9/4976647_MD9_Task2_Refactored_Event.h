#ifndef EVENT_H
#define EVENT_H

#include <iostream>
#include <thread>
#include <mutex>
#include <functional>
#include <chrono>
#include <string>

class Event {
    std::string source;
    std::string payload;

public:
    explicit Event(std::string src, std::string data);
    Event(const Event&) = delete;
    Event& operator=(const Event&) = delete;
    Event(Event&&) noexcept;
    Event& operator=(Event&&) noexcept;

    std::string getSource() const;
    std::string getPayload() const;
};

class Aggregator {
    std::string name;
    mutable std::mutex mtx;

public:
    explicit Aggregator(std::string n);
    Aggregator(const Aggregator&) = delete;
    Aggregator& operator=(const Aggregator&) = delete;
    Aggregator(Aggregator&&) noexcept;
    Aggregator& operator=(Aggregator&&) noexcept;

    void process(Event ev, const std::function<std::string(const Event&)>& preproc) const;
};

#endif
