#include "4976647_MD6_Task4_Refactored_DTC.h"
#include <iostream>
using namespace std;

int main() {
    try {
        SmartEngineDTC smartEng("P0500", "Vehicle Speed Sensor Malfunction", true, 6, 1628888000,
                                 SeverityLevel::CRIT, true, false, true,
                                 "Engine", "ECU_ENG_MAIN",
                                 4100, 133.5, 39.2, 110.0, 82,
                                 "Occurred during peak summer traffic congestion");

        smartEng.validate();
        smartEng.printSmartDTCInfo();
    }
    catch (const InvalidSeverityException& e) { cout << e.what() << endl; }
    catch (const NegativeRPMException& e) { cout << e.what() << endl; }
    catch (const OverheatRiskException& e) { cout << e.what() << endl; }

    return 0;
}
