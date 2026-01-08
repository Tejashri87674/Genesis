#include "4976647_MD1_Task3_Refactored_Vehicle.h"
#include <iostream>
#include <array>

int main() {
    Vehicle v1;
    Vehicle v2("Sedan", 2022);
    Vehicle v3("SUV", 2023);

    // Use std::array for better safety and readability
    std::array<Vehicle*, 3> vehicles = { &v1, &v2, &v3 };

    for (const auto* v : vehicles) {
        v->show();
        std::cout << "-------------------\n";
    }

    return 0;
}
