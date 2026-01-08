#include "4976647_MD1_Task3_DTC.h"
#include <iostream>
#include <climits> // for INT_MAX
using namespace std;

int main() {
    time_t now = time(nullptr);

    // 1. Instantiate default DTC
    DTC dtcDefault; // defaults: empty strings, false, 0, INFO

    // 2. Instantiate parameterized DTC (realistic values)
    DTC dtcParam("P0301", "Cylinder 1 Misfire Detected", true, 3,
                 now - 2000, // occurred ~33 minutes ago
                 CRIT, true, false, true, "Engine", "ECU_01");

    // 3. Modify attributes of the default via setters (concrete changes)
    dtcDefault.setCode("P0420");
    dtcDefault.setDescription("Catalyst System Efficiency Below Threshold");
    dtcDefault.setSystem("Exhaust");
    dtcDefault.setOrigin("ECU_02");
    dtcDefault.setOccurrenceCount(2);
    dtcDefault.setLastOccurrenceTime(now - 4000); // ~66 minutes ago
    dtcDefault.setSeverityLevel(WARN);
    dtcDefault.setMilOn(false);

    // 4. Compute and print risk score and recommended action for both objects
    cout << "=== dtcDefault ===" << endl;
    dtcDefault.printDTCInfo();
    cout << fixed << "Risk score: " << dtcDefault.computeRiskScore() << endl;
    cout << "Recommended action: " << dtcDefault.recommendAction() << endl;

    cout << "\n=== dtcParam ===" << endl;
    dtcParam.printDTCInfo();
    cout << fixed << "Risk score: " << dtcParam.computeRiskScore() << endl;
    cout << "Recommended action: " << dtcParam.recommendAction() << endl;

    // 5. Create duplicate DTC (same code & system) and attempt merge
    DTC dtcParamDup("P0301", "", false, 10, now - 100, WARN, false, true, false, "Engine", "");
    cout << "\nAttempting merge of dtcParamDup into dtcParam..." << endl;
    bool merged = dtcParam.mergelfSameCode(dtcParamDup);
    cout << "Merge result: " << (merged ? "Merged" : "Not merged") << endl;
    cout << "After merge dtcParam:" << endl;
    dtcParam.printDTCInfo();
    cout << "Risk score: " << dtcParam.computeRiskScore() << endl;
    cout << "Recommended action: " << dtcParam.recommendAction() << endl;

    // 6. Edge-case object: negative occurrences and future timestamp
    DTC dtcEdge("EX_EDGE", "Edge case", false, -5, now + 100000, INFO, false, false, false, "Misc", "ECU_X");
    cout << "\n=== dtcEdge (negative & future timestamp) ===" << endl;
    dtcEdge.printDTCInfo();
    cout << "Risk score: " << dtcEdge.computeRiskScore() << endl;
    cout << "Recommended action: " << dtcEdge.recommendAction() << endl;

    // 7. Test overflow guard for merge occurrenceCount clamping
    // Create two DTCs with large counts to force clamping
    DTC dtcBig1("P9999", "Stress test", true, INT_MAX - 2, now - 10, WARN, false, false, false, "Test", "ECU_TEST");
    DTC dtcBig2("P9999", "Stress test part 2", false, 10, now - 5, WARN, false, false, false, "Test", "ECU_TEST");

    cout << "\nBefore merging big counts:" << endl;
    dtcBig1.printDTCInfo();
    dtcBig2.printDTCInfo();

    bool mergedBig = dtcBig1.mergelfSameCode(dtcBig2);
    cout << "Merge big result: " << (mergedBig ? "Merged" : "Not merged") << endl;

    cout << "After merging big counts (should be clamped to INT_MAX):" << endl;
    dtcBig1.printDTCInfo();
    cout << "Risk score: " << dtcBig1.computeRiskScore() << endl;
    cout << "Recommended action: " << dtcBig1.recommendAction() << endl;

    // 8. Print final states for verification
    cout << "\n=== Final verification prints ===" << endl;
    dtcDefault.printDTCInfo();
    dtcParam.printDTCInfo();
    dtcEdge.printDTCInfo();
    dtcBig1.printDTCInfo();

    return 0;
}
