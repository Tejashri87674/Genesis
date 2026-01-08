#include "4976647_MD4_Task4_Refactored_DTC.h"
#include <iostream>
using namespace std;

int main() {
    SmartEngineDTC smartDTC(
        "P0500", "Vehicle Speed Sensor Malfunction", true, 6, 1628888000,
        CRIT, true, false, true, "Engine", "ECU_ENG_MAIN",
        4100, 133.5, 39.2, 110.0, 82.0,
        "Occurred during peak summer traffic congestion");

    smartDTC.printSmartDTCInfo();

    cout << "\nStatus Check:\n";
    cout << " Overheated: " << (smartDTC.isOverheated() ? "YES" : "NO") << "\n";
    cout << " Extreme Condition: " << (smartDTC.isExtremeCondition() ? "YES" : "NO") << "\n";
    cout << " High Risk Fault: " << (smartDTC.isHighRiskFault() ? "YES" : "NO") << "\n";

    return 0;
}
