#include "4976647_MD2_Task1_Refactored_DTC.h"
#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "--- Dynamic Allocation of DTC Object Array ---\n";

    // Step 1: Allocate an array of 3 DTC* pointers
    DTC** dtcArray = new DTC*[3];

    // Step 2: Initialize each DTC using parameterized constructor
    dtcArray[0] = new DTC("P0301", "Cylinder 1 Misfire Detected", true, 3, 1625247600, CRIT, true, false, true, "Engine", "ECU_01");
    dtcArray[1] = new DTC("P0420", "Catalyst Efficiency Below Threshold", false, 1, 1625248600, WARN, false, true, false, "Exhaust", "ECU_02");
    dtcArray[2] = new DTC("P0171", "System Too Lean (Bank 1)", true, 2, 1625249600, INFO, true, false, true, "Fuel", "ECU_03");

    // Step 3: Call at least 4 different methods on each object
    for (int i = 0; i < 3; i++) {
        cout << "\n--- Operations on DTC Object " << (i + 1) << " ---\n";

        // Method 1: Increment occurrence count
        dtcArray[i]->incrementOccurrence();

        // Method 2: Toggle MIL status
        dtcArray[i]->toggleMIL();

        // Method 3: Mark confirmed
        dtcArray[i]->markConfirmed();

        // Method 4: Activate or deactivate depending on current state
        if (dtcArray[i]->getActive())
            dtcArray[i]->deactivate();
        else
            dtcArray[i]->activate();

        // Display updated details
        dtcArray[i]->printDTCInfo();
    }

    // Step 4: Properly deallocate all dynamically allocated memory
    for (int i = 0; i < 3; i++) {
        delete dtcArray[i];      // delete each DTC object
        dtcArray[i] = nullptr;   // avoid dangling pointer
    }

    delete[] dtcArray;  // delete the array of pointers itself
    dtcArray = nullptr; // avoid dangling array pointer

    cout << "\nAll DTC objects and pointer array properly deallocated ✅\n";
    return 0;
}
