#include "4976647_MD1_Task1_Refactored_Vehicle.h"
#include <iostream>

int main() {
    Vehicle* vehicles[] = {
        new Car("CAR1234", 2020, 4),
        new Truck("TRK5678", 2018, 3.5),
        new ElectricCar("ELE9012", 2022, 92.5)
    };

    for (Vehicle* v : vehicles) {
        v->displayInfo();
        v->runDiagnostics();
        std::cout << "-------------------------\n";
        delete v;  // free memory
    }

    return 0;
}
