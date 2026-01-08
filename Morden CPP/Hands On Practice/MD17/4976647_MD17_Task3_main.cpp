#include "4976647_MD17_Task3_SensorEvent.h"
#include <iostream>

int main() {

    std::list<SensorEvent> events = {
        {"Engine", 50.0, false},
        {"Brake", 75.0, true},
        {"Speed", 60.0, false},
        {"Temp", 90.0, true},
        {"Fuel", 40.0, false}
    };

    std::cout << "Total events: " << events.size() << std::endl;

    size_t criticalCount = countCriticalEvents(events);
    std::cout << "Critical events: " << criticalCount << std::endl;

    auto firstCrit = findFirstCriticalEvent(events);
    if (firstCrit != events.end()) {
        printEvent(*firstCrit);
    }
    auto it2 = getNextEvent(events.begin(), 2, events);
    if (it2 != events.end()) {
        printEvent(*it2);
    }
    auto it3 = events.begin();
    advanceToEvent(it3, 3);
    if (it3 != events.end()) {
        printEvent(*it3);
    }

    return 0;
}
