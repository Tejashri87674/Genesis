#include "event.h"
#include <iostream>
#include <thread>
#include <vector>
#include <chrono>
#include <functional>

int main() {
    // Lambda to preprocess event data
    auto preprocess = [](const Event& e) {
        return "<" + e.getSource() + "> " + e.getPayload();
    };

    // Prepare events
    std::vector<Event> events;
    events.reserve(4);
    events.emplace_back("Navigation", "pose=12.3, heading=87");
    events.emplace_back("Vision", "objects=5, confidence=0.91");
    events.emplace_back("Control", "throttle=0.52, brake=0.0");
    events.emplace_back("Diagnostics", "temp=65C, voltage=12.1V");

    Aggregator aggregator("TelemetryAggregator");

    // Launch worker threads for each event
    std::vector<std::thread> workers;
    workers.reserve(events.size());

    for (auto& ev : events) {
        workers.emplace_back([&aggregator, &preprocess, e = std::move(ev)]() mutable {
            aggregator.process(std::move(e), preprocess);
        });
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }

    // Join all threads
    for (auto& t : workers) {
        if (t.joinable()) t.join();
    }

    std::cout << "\nAll events processed successfully.\n";
    return 0;
}
