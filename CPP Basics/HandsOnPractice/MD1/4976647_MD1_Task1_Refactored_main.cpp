#include "4976647_MD1_Task1_Refactored_FleetVehicle.h"
#include <iostream>

void showMenu() {
    std::cout << "\n====== Fleet Management Menu ======\n"
              << "1. Add Vehicle\n"
              << "2. Assign Driver\n"
              << "3. Refuel Vehicle\n"
              << "4. Update Status\n"
              << "5. Display Vehicle Info\n"
              << "6. Exit\n"
              << "Enter your choice: ";
}

int main() {
    FleetVehicle fleet[3] = {
        FleetVehicle(101, 45.5f, 120.0, 'A', true, "Raj"),
        FleetVehicle(102, 8.0f, 300.0, 'A', true, "Priya"),
        FleetVehicle(103, 78.2f, 150.0, 'A', true, "Diya")
    };

    bool running = true;
    int choice;

    while (running) {
        showMenu();
        std::cin >> choice;

        switch (choice) {
            case 1: {
                FleetVehicle newVehicle(104, 60.0f, 0.0, 'A', true, "Unassigned");
                std::cout << "New vehicle added successfully!\n";
                newVehicle.displayInfo();
                break;
            }
            case 2:
                assignDriver(fleet[0], "Ram");
                break;
            case 3:
                refuelVehicle(fleet[1], 120.0f);
                break;
            case 4:
                fleet[0].updateStatus();
                std::cout << "Vehicle status updated.\n";
                break;
            case 5:
                for (const auto& v : fleet) v.displayInfo();
                break;
            case 6:
                running = false;
                std::cout << "Exiting program...\n";
                break;
            default:
                std::cout << "Invalid choice! Please try again.\n";
        }
    }

    return 0;
}
