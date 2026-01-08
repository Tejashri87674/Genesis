#include "4976647_MD3_Task3_Refactored_DTC.h"
using namespace std;

int main() {
    // Create DTC objects with different parameters
    DTC dtc1("P0301", "Cylinder 1 Misfire Detected", CRIT, false, true, "Engine", "ECU_01");
    DTC dtc2("U0100", "Lost Comm with ECM/PCM", WARN, false, false, "Network", "ECU_02");
    DTC dtc3("B0020", "Side Airbag Deployment Fault", CRIT, false, true, "Safety", "ECU_03");

    // Start Diagnostic Session
    DiagnosticSession session("John Joshi", "SESSION_001");

    // Log DTCs
    session.logDTC(dtc1);
    session.logDTC(dtc2);
    session.logDTC(dtc3);

    // Show Summary
    session.summarizeSession();

    // Show static DTC count
    cout << "\nTotal DTC objects created: " << DTC::getDTCCount() << endl;
    return 0;
}
