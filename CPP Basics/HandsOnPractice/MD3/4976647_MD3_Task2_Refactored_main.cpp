#include "4976647_MD3_Task2_Refactored_DTC.h"
#include <iostream>
#include <ctime>

int main() {
    std::time_t now = std::time(0);

    DTC dtc1("P0301", "Cylinder Misfire", "Engine", "ECM", true, true, false, true, 3, now, CRIT);
    DTC dtc2("P0420", "Catalyst Efficiency Low", "Exhaust", "OBD", false, false, true, false, 1, now - 120, WARN);

    std::cout << "---- DTC Operator Overloading Demo ----\n";

    // == and !=
    std::cout << ((dtc1 == dtc2) ? "Same DTC\n" : "Different DTCs\n");

    // ++ prefix and postfix
    ++dtc1;
    dtc2++;
    std::cout << "\nOccurrence increased for both DTCs.\n";

    // << operator
    std::cout << dtc1 << std::endl;

    // = assignment
    DTC dtc3;
    dtc3 = dtc2;
    dtc3.printSummary();

    // > and <
    std::cout << ((dtc1 > dtc2) ? "dtc1 is MORE severe\n" : "dtc1 is NOT more severe\n");

    // () operator
    dtc1();

    // [] operator
    std::cout << "System of dtc1: " << dtc1["system"] << std::endl;

    // ! operator
    if (!dtc2) std::cout << "dtc2 is inactive.\n";

    // Friend function usage
    std::cout << (isSevere(dtc1) ? "dtc1 is Critical!\n" : "dtc1 is Normal\n");

    DTCDiagnostics diag;
    diag.reportStatus(dtc2);

    // Reset DTC
    resetDTC(dtc1);
    dtc1.printSummary();

    std::cout << "\nTotal DTC count: " << DTC::getDTCCount() << std::endl;
    return 0;
}
