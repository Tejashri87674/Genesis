#include "4976647_MD1_Task2_DTC.h"
#include <iostream>
#include <string>
using namespace std;

// Function to demonstrate memory leak (intentionally)
void leakDemo() {
    cout << "\n--- Memory Leak Demonstration ---\n";
    DTC* dtc1 = new DTC();
    DTC* dtc2 = new DTC();

    dtc1->setCode("P1111");
    dtc2->setCode("P2222");

    dtc1->incrementOccurrence();
    dtc2->incrementOccurrence();

    delete dtc1; // Only deleting one object
    // Memory leak occurs here: dtc2 not deleted ❌
    // dtc2 still points to valid memory but no delete is called
}

// Corrected version of leakDemo()
void leakFix() {
    cout << "\n--- Memory Leak Fix Demonstration ---\n";
    DTC* dtc1 = new DTC();
    DTC* dtc2 = new DTC();

    dtc1->setCode("P3333");
    dtc2->setCode("P4444");

    dtc1->incrementOccurrence();
    dtc2->incrementOccurrence();

    // Proper cleanup ✅
    delete dtc1;
    dtc1 = nullptr; // prevents dangling pointer

    delete dtc2;
    dtc2 = nullptr; // prevents dangling pointer

    // Comment: Proper deletion and nulling avoids memory leaks and dangling pointers.
}

// Demonstrate dangling pointer issue
void danglingPointerDemo() {
    cout << "\n--- Dangling Pointer Demonstration ---\n";
    DTC* dtc = new DTC();
    dtc->setCode("P5555");
    dtc->setDescription("Test dangling pointer behavior");
    dtc->incrementOccurrence();

    delete dtc; // Memory is freed

    // ❌ Uncommenting the line below will cause undefined behavior (crash or garbage output)
    // dtc->printDTCInfo(); // Access after delete - dangerous!

    // Fixed version:
    dtc = nullptr; // Prevents unsafe access
    if (dtc != nullptr) {
        dtc->printDTCInfo();
    } else {
        cout << "Pointer is null, safe from access violation ✅\n";
    }
}

int main() {
    cout << "--- Dynamic Allocation and Safe Cleanup Demo ---\n";
    DTC* dtcPtr = new DTC();

    // Initialize attributes using setters only
    dtcPtr->setCode("P0300");
    dtcPtr->setDescription("Random/Multiple Cylinder Misfire Detected");
    dtcPtr->setSeverityLevel(CRIT);
    dtcPtr->setSystem("Engine");
    dtcPtr->setOrigin("ECU_01");

    // Use existing class methods
    dtcPtr->incrementOccurrence();
    dtcPtr->toggleMIL();

    // Display object details
    dtcPtr->printDTCInfo();

    // Proper cleanup
    delete dtcPtr;
    dtcPtr = nullptr; // Important to avoid dangling pointer
    // Comment: Setting pointer to nullptr after delete prevents accidental access to freed memory.

    // Demonstrate memory leak and fix
    leakDemo();
    leakFix();

    // Demonstrate dangling pointer issue and its fix
    danglingPointerDemo();

    return 0;
}
