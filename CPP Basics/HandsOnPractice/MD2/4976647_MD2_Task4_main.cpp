#include "4976647_MD2_Task4_DTC.h"
#include <iostream>
#include <ctime>
using namespace std;

int main() {
    time_t now = time(nullptr);
    cout << "DTC instances at start: " << DTC::getDTCCount() << endl;

    DTC dtcA;
    DTC dtcB("P0301", "Cylinder 1 Misfire Detected", true, 3, now - 1000, CRIT, true, false, true, "Engine", "ECU_01");
    DTC dtcC(dtcB);

    cout << "DTC instances after creation: " << DTC::getDTCCount() << endl;

    dtcA.setSeverity(2);
    dtcA.printDTCInfo();

    dtcA.setSeverity("Warn");
    dtcA.printDTCInfo();

    dtcA.markActive();       
    dtcA.printSummary();
    dtcA.markActive(false);  
    dtcA.printSummary();

    const DTC constDTC("P0500", "Vehicle Speed Sensor", true, 1, now - 500, WARN, false, true, false, "ABS", "ECU_02");
    constDTC.printSummary();
    DTC dtcD("P0700", "Transmission Control System Fault", false, 2, now - 800, WARN, false, true, false, "Transmission", "ECU_03");
    DTC* const constPtr = &dtcD;

    constPtr->setActive(true); 

    const DTC constObj("P0401", "EGR Flow Insufficient", true, 4, now - 400, CRIT, true, false, false, "Engine", "ECU_04");
    const DTC* ptrToConst = &constObj;

    ptrToConst->printSummary();  
    const DTC anotherConst("P0123", "Throttle Position High", true, 2, now - 200, WARN, false, false, false, "Engine", "ECU_05");
    ptrToConst = &anotherConst;  
    ptrToConst->printSummary();
    cout << "Final DTC instance count: " << DTC::getDTCCount() << endl;
    return 0;
}
