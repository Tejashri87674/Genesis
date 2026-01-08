#include "4976647_MD1_Task2_Refactored_DTC.h"
#include <iostream>
using namespace std;

int main() {
    // 1. Create default DTC
    DTC dtc1;

    // 2. Create parameterized DTC
    DTC dtc2("P0301", "Cylinder 1 Misfire Detected", true, 3,
             1625247600, CRIT, true, false, true, "Engine", "ECU_01");

    // 3. Modify first object
    dtc1.setCode("P0171");
    dtc1.setDescription("System Too Lean (Bank 1)");
    dtc1.setSystem("Fuel System");
    dtc1.setOrigin("ECU_02");
    dtc1.setSeverityLevel(WARN);

    // 4. Increment occurrences
    dtc1.incrementOccurrence();
    dtc2.incrementOccurrence();

    // 5. Toggle MIL and confirm
    dtc1.toggleMIL();
    dtc1.markConfirmed();

    // 6. Display both objects
    dtc1.printDTCInfo();
    dtc2.printDTCInfo();

    return 0;
}
