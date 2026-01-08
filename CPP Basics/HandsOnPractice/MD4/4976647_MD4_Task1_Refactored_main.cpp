#include "4976647_MD4_Task1_Refactored_DTC.h"
#include <iostream>
using namespace std;

int main() {
    EngineDTC engineFault("P0301", "Cylinder 1 Misfire Detected", true, 3,
                          1625247600, true, false, true,
                          "Engine", "ECU 01", 3800, 95.2f);

    // Modify attributes via setters
    engineFault.setCoolantTemp(125.5f);
    engineFault.setRpmAtFault(4000);

    // Use DTC methods
    engineFault.incrementOccurrence();
    engineFault.toggleMIL();
    engineFault.markConfirmed();

    // Display details
    engineFault.printEngineDTCInfo();

    // Check for overheating
    if (engineFault.isOverheated())
        cout << "\n⚠️  Warning: Engine Overheated!\n";
    else
        cout << "\n✅ Engine temperature normal.\n";

    return 0;
}
