#include "4976647_MD17_Task3_SensorEvent.h"
#include <algorithm>

size_t countCriticalEvents(const std::list<SensorEvent>& events) {
    return std::count_if(events.begin(), events.end(),
        [](const SensorEvent& e) { return e.isCriticalEvent(); });
}

std::list<SensorEvent>::const_iterator
findFirstCriticalEvent(const std::list<SensorEvent>& events) 
{
    return std::find_if(events.begin(), events.end(),
        [](const SensorEvent& e) { return e.isCriticalEvent(); });
}

std::list<SensorEvent>::const_iterator
getNextEvent(std::list<SensorEvent>::const_iterator it,
             size_t steps,
             const std::list<SensorEvent>& events)
{
    auto result = std::next(it, steps);
    if (result == events.end()) return events.end();
    return result;
}
void advanceToEvent(std::list<SensorEvent>::iterator& it, int steps) {
    for (int i = 0; i < steps; ++i) {
        ++it;
    }
}

void printEvent(const SensorEvent& event) {
    std::cout << "Type: " << event.getType()<< ", Value: " << event.getValue()<< ", Critical: " << (event.isCriticalEvent() ? "true" : "false")<< std::endl;
}
