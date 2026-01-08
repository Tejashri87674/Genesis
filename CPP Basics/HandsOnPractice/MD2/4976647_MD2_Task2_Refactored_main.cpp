#include "4976647_MD2_Task2_Refactored_DTC.h"
#include <iostream>
#include <ctime>
using namespace std;

int main() {
    const int DTC_COUNT = 3;

    // Dynamically allocate an array of pointers to DTC objects
    DTC** dtcArray = new DTC*[DTC_COUNT];

    // Sample data arrays for initialization
    string codes[DTC_COUNT]        = {"P0301", "P0420", "P0171"};
    string descriptions[DTC_COUNT] = {
        "Cylinder 1 Misfire Detected",
        "Catalyst Efficiency Below Threshold",
        "System Too Lean (Bank 1)"
    };
    bool activeStates[DTC_COUNT]   = {true, false, true};
    int occurrences[DTC_COUNT]     = {3, 1, 2};
    time_t now = time(nullptr);
    time_t times[DTC_COUNT]        = {now - 2000, now - 1500, now - 1000};
    SeverityLevel severities[DTC_COUNT] = {CRIT, WARN, INFO};
    bool confirmed[DTC_COUNT]      = {true, false, true};
    bool pending[DTC_COUNT]        = {false, true, false};
    bool milOn[DTC_COUNT]          = {true, false, true};
    string systems[DTC_COUNT]      = {"Engine", "Exhaust", "Fuel"};
    string origins[DTC_COUNT]      = {"ECU_01", "ECU_02", "ECU_03"};

    // Create DTC objects dynamically using a loop
    for (int i = 0; i < DTC_COUNT; ++i) {
        dtcArray[i] = new DTC(
            codes[i], descriptions[i], activeStates[i], occurrences[i],
            times[i], severities[i], confirmed[i], pending[i],
            milOn[i], systems[i], origins[i]
        );
    }

    // Demonstrate class methods on each DTC
    for (int i = 0; i < DTC_COUNT; ++i) {
        cout << "\n===== DTC " << (i + 1) << " Actions =====\n";

        // Example of calling various methods
        dtcArray[i]->incrementOccurrence();
        dtcArray[i]->toggleMIL();
        dtcArray[i]->setActive(!dtcArray[i]->getActive());  // Toggle active state
        dtcArray[i]->setPending(false);                     // Reset pending

        // Display updated DTC info
        dtcArray[i]->printDTCInfo();
    }

    // Proper cleanup
    for (int i = 0; i < DTC_COUNT; ++i) {
        delete dtcArray[i];
        dtcArray[i] = nullptr;
    }

    delete[] dtcArray;
    dtcArray = nullptr;

    cout << "\nAll dynamically allocated DTC objects deleted successfully.\n";
    return 0;
}
