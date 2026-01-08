#include "4976647_MD3_Task4_Refactored_DTC.h"

int main() {
    // Create sample DTC objects
    DTC dtc1("P0301", "Cylinder 1 Misfire Detected", 2, true, true, "Engine", "ECU_01");
    DTC dtc2("U0100", "Lost Communication with ECM/PCM", 1, false, false, "Network", "ECU_02");
    DTC dtc3("C0040", "Right Front Wheel Speed Sensor Fault", 2, true, true, "ABS", "ECU_06");

    // Create a DTCAnalyzer object
    DTCAnalyzer analyzer("ANZ001", "AutoTech Diagnostics");

    // Add DTC pointers (Aggregation)
    analyzer.addDTC(&dtc1);
    analyzer.addDTC(&dtc2);
    analyzer.addDTC(&dtc3);

    // Review and report
    analyzer.reviewCriticalFaults();
    analyzer.reportSummary();

    return 0;
}
