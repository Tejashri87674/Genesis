#include "4976647_MD2_Task3_Refactored_DTC.h"
#include <iostream>
#include <ctime>

int main() {
    std::time_t now = std::time(nullptr);

    std::cout << "DTC instances at start: " << DTC::getDTCCount() << "\n";

    // --- Static allocation ---
    DTC dtcStaticDefault;
    DTC dtcStaticParam("P0301","Cylinder 1 Misfire Detected", true, 3,
                       now - 1200, DTC::CRIT, true, false, true, "Engine", "ECU_01");
    DTC dtcStaticCopy(dtcStaticParam);

    std::cout << "DTC instances after static creation: " << DTC::getDTCCount() << "\n";

    // --- Severity overloads ---
    dtcStaticDefault.setSeverity(2); 
    dtcStaticDefault.printDTCInfo();

    dtcStaticDefault.setSeverity("Warn"); 
    dtcStaticDefault.printDTCInfo();

    // --- markActive demo ---
    dtcStaticDefault.markActive(); 
    std::cout << "Active (default true): " << dtcStaticDefault.isActive() << "\n";
    dtcStaticDefault.markActive(false); 
    std::cout << "Active (explicit false): " << dtcStaticDefault.isActive() << "\n";

    // --- Dynamic allocation ---
    DTC* pA = new DTC();
    pA->setCode("P0171");
    pA->setDescription("System Too Lean (Bank 1)");
    pA->setSeverity(1);
    pA->incrementOccurrence();
    pA->toggleMIL();
    pA->printDTCInfo();

    DTC* pB = new DTC("P0420", "Catalyst Efficiency Below Threshold", false, 2,
                      now - 4000, DTC::WARN, false, false, false, "Exhaust", "ECU_02");
    DTC* pC = new DTC(*pB);

    constexpr int N = 6;
    DTC* dtcArray[N] = {
        pA, pB, nullptr, pC,
        new DTC("U1000","Comm Bus Fault", true, 5, now - 60, DTC::WARN, false, true, false, "Network", "Gateway"),
        nullptr
    };

    std::cout << "\nDTC instances after dynamic allocation: " << DTC::getDTCCount() << "\n";

    displayAllDTCs(dtcArray, N);

    // --- Overloaded setSeverity & markActive ---
    dtcArray[4]->setSeverity("Crit");
    dtcArray[4]->markActive();
    dtcArray[4]->printDTCInfo();

    // --- Cleanup ---
    for (int i = 0; i < N; ++i) {
        if (dtcArray[i]) {
            delete dtcArray[i];
            dtcArray[i] = nullptr;
        }
    }

    std::cout << "\nDTC instances after cleanup: " << DTC::getDTCCount() << "\n";

    // --- Scoped destructor test ---
    {
        DTC temp;
        std::cout << "Inside scope (temp created): " << DTC::getDTCCount() << "\n";
    }
    std::cout << "After scope (temp destroyed): " << DTC::getDTCCount() << "\n";

    return 0;
}

