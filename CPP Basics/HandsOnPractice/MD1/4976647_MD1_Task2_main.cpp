#include "4976647_MD1_Task2_DTC.h"
#include<iostream>
#include<string>
using namespace std;

int main(){
    DTC DTCobj1;
    DTC DTCobj2("P0301", "Cylinder 1 Misfire Detected", true, 3, 1625247600, CRIT, true, false, true, "Engine", "ECU_01");
    DTCobj1.setCode("P0401");
    DTCobj1.setDescription("System Too Lean (Bank 1)");
    DTCobj1.setSystem("Fuel System");
    DTCobj1.setOrigin("ECU_02");
    DTCobj1.setSeverityLevel(WARN);
    DTCobj1.incrementOccurrence();
    DTCobj2.incrementOccurrence();
    DTCobj1.toggleMIL();
    DTCobj1.markConfirmed();
    DTCobj1.printDTCInfo();
    DTCobj2.printDTCInfo();
}