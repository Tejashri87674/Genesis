#include "4976647_MD6_Task1_Analyzer.h"
#include <iostream>
#include<array>

int main() {
    std::array<int, 5> rpmReadings = {1000, 1500, 2000, 2500, 3000};
    int choice;
   std::cout<<"Select analysis type:\n";
    std::cout<<"1. Fuel Consumption Estimator\n";
    std::cout<<"2. Engine Stress Index\n";
    std::cout<<"3. Eco Score\n";
    std::cout<<"Enter choice: ";
    std::cin >> choice;
    switch (choice) {
        case 1:
            Analyzer(rpmReadings, FuelConsumptionEstimator);
            break;

        case 2:
            Analyzer(rpmReadings, EngineStressIndex);
            break;

        case 3:
            Analyzer(rpmReadings, EcoScore);
            break;

        default:
            std::cout << "Invalid choice!" << std::endl;
    }
    return 0;
}
