#include "4976647_MD3_Task4_DTC.h"
using namespace std;

int main() {
   
    DTC dtc1("P0301", "Cylinder 1 Misfire Detected", CRIT, true, true, "Engine", "ECU_01");
    DTC dtc2("U0100", "Lost Comm with ECM/PCM", WARN, false, false, "Network", "ECU_02");
    DTC dtc3("B0020", "Airbag Deployment Fault", CRIT, true, true, "Safety", "ECU_03");   
    DTCAnalyzer analyzer("ANZ001", "AutoTech Diagnostics");
    analyzer.addDTC(&dtc1);
    analyzer.addDTC(&dtc2);
    analyzer.addDTC(&dtc3);
    analyzer.reviewCriticalFaults();
    analyzer.reportSummary();

    return 0;
}
