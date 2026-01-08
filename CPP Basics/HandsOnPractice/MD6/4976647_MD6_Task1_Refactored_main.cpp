#include "4976647_MD6_Task1_Refactored_DTC.h"
#include <iostream>
using namespace std;

int main() {
    try {
        EngineDTC engdtc1("", "Cylinder 1 Misfire Detected", true, 3, 1625247600,
                           CRIT, true, false, true, "Engine", "ECU_01", 3800, 95.2);

        if (engdtc1.getCode().empty() || engdtc1.getCode() == " ")
            throw EmptyCodeException("DTC code cannot be empty.");

        engdtc1.setPending(true);
        engdtc1.setConfirmed(false);
        engdtc1.incrementOccurrence();
        engdtc1.toggleMIL();
        engdtc1.markConfirmed();

        engdtc1.printEngineDTCInfo();

        cout << (engdtc1.isOverheated() ? "Engine overheated\n" : "Engine not overheated\n");

        if (engdtc1.getLastOccurrenceTime() < 0)
            throw InvalidTimestampException("Timestamp must be a valid non-negative UNIX time.");
    }
    catch (const EmptyCodeException &e) {
        cerr << e.what() << endl;
    }
    catch (const InvalidTimestampException &e) {
        cerr << e.what() << endl;
    }

    return 0;
}
