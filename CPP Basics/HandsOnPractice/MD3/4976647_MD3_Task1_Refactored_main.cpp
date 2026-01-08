#include "4976647_MD3_Task1_Refactored_DTC.h"

int main() {
    // 1️⃣ Normal DTC object
    DTC dtc1("P001", "Engine Overheat", HIGH);
    dtc1.incrementOccurrence();
    dtc1.toggleMIL();
    dtc1.printDTCInfo();

    // 2️⃣ Constant object
    const DTC constDTC("P002", "Low Oil Pressure", MEDIUM);
    constDTC.printSummary();
    // constDTC.toggleMIL(); // ❌ Not allowed: cannot call non-const function on const object

    // 3️⃣ Constant pointer
    DTC dtc2("P003", "Sensor Failure", CRITICAL);
    DTC* const ptrConst = &dtc2;
    ptrConst->setSeverity(HIGH); // ✅ Allowed: object data can change
    // ptrConst = &dtc1; // ❌ Not allowed: constant pointer can’t be reassigned

    // 4️⃣ Pointer to constant object
    const DTC dtc3("P004", "Battery Low", LOW);
    const DTC* ptrToConst = &dtc3;
    ptrToConst->printSummary(); // ✅ Allowed
    const DTC dtc4("P005", "Brake Issue", MEDIUM);
    ptrToConst = &dtc4; // ✅ Reassignment allowed (pointer itself not const)

    // 5️⃣ Show total DTC count
    std::cout << "\nTotal DTC Objects: " << DTC::getDTCCount() << std::endl;

    return 0;
}
