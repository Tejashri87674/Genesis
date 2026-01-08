#include "4976647_MD9_Task1_Refactored_logger.h"
#include <iostream>
#include <thread>
#include <vector>
#include <functional>

int main() {
    std::vector<Logger> loggers;
    loggers.emplace_back("Navigation");
    loggers.emplace_back("Vision");
    loggers.emplace_back("Control");

    std::vector<std::thread> threads;
    threads.reserve(loggers.size());  // preallocate to avoid reallocations

    for (auto& logger : loggers) {
        threads.emplace_back(std::ref(logger), 5);
    }

    for (auto& t : threads) {
        if (t.joinable()) {
            t.join();
        }
    }

    std::cout << "\nAll logging finished.\n";
    return 0;
}
