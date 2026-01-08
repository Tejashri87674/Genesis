#ifndef INC_4976647_MD17_TASK3_SENSOREVENT_H
#define INC_4976647_MD17_TASK3_SENSOREVENT_H
#include <string>
#include <list>
#include <iostream>
#include <stdexcept>
#include <iterator>

class SensorEvent {
private:
    std::string type_;
    double value_;
    bool isCritical_;

public:

    SensorEvent() = default;

    SensorEvent(std::string type, double value, bool isCritical)
        : type_(std::move(type)), value_(value), isCritical_(isCritical)
    {
        if (type_.empty())
            throw std::invalid_argument("SensorEvent type cannot be empty");
        if (value_ < 0)
            throw std::invalid_argument("SensorEvent value cannot be negative");
    }
    SensorEvent(const SensorEvent&) = default;
    SensorEvent& operator=(const SensorEvent&) = default;
    SensorEvent(SensorEvent&&) = default;
    SensorEvent& operator=(SensorEvent&&) = default;

    ~SensorEvent() = default;

    std::string getType() const { return type_; }
    double getValue() const { return value_; }
    bool isCriticalEvent() const { return isCritical_; }
};
size_t countCriticalEvents(const std::list<SensorEvent>& events);

std::list<SensorEvent>::const_iterator
findFirstCriticalEvent(const std::list<SensorEvent>& events);

std::list<SensorEvent>::const_iterator
getNextEvent(std::list<SensorEvent>::const_iterator it,
             size_t steps,
             const std::list<SensorEvent>& events);

void advanceToEvent(std::list<SensorEvent>::iterator& it, int steps);
void printEvent(const SensorEvent& event);

#endif
