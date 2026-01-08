#include "4976647_MD2_Task4_Refactored_DTC.h"
#include <iostream>
#include <ctime>

int main() {
    std::time_t now = std::time(0);

    std::cout << "Initial DTC count: " << DTC::getDTCCount() << std::endl;

    // Create objects
    DTC dtc1;
    DTC dtc2("P0101", "Mass Air Flow Sensor", true, 2, now - 1000, WARN, false, true, false, "Engine", "ECU1");
    DTC dtc3(dtc2);

    std::cout << "DTC count after creation: " << DTC::getDTCCount() << std::endl;

    // Demonstrate severity handling
    dtc1.setSeverity(2);
    dtc1.printDTCInfo();

    dtc1.setSeverity("warn");
    dtc1.printDTCInfo();

    // Demonstrate const object
    const DTC constDTC("P0500", "Speed Sensor Fault", true, 1, now - 500, CRIT, false, true, true, "ABS", "ECU2");
    constDTC.printSummary();

    // Invalid: constDTC.toggleMIL(); // ❌ Not allowed (modifies data)

    // Constant pointer
    DTC dtc4("P0700", "Transmission Control Fault", false, 2, now - 800, WARN, false, true, false, "Transmission", "ECU3");
    DTC* const constPtr = &dtc4;
    constPtr->setActive(true); // ✅ allowed
    // constPtr = &dtc1; // ❌ Not allowed (const pointer can't be reassigned)

    // Pointer to const object
    const DTC constObj("P0401", "EGR Flow Insufficient", true, 3, now - 400, CRIT, true, false, false, "Engine", "ECU4");
    const DTC* ptrToConst = &constObj;
    ptrToConst->printSummary(); // ✅ allowed

    const DTC anotherConst("P0123", "Throttle Position High", true, 2, now - 200, WARN, false, false, false, "Engine", "ECU5");
    ptrToConst = &anotherConst; // ✅ reassign allowed
    ptrToConst->printSummary();

    std::cout << "Final DTC count: " << DTC::getDTCCount() << std::endl;
    return 0;
}
