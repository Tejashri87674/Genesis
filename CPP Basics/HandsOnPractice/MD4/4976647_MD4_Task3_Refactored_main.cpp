#include "4976647_MD4_Task3_Refactored_DTC.h"
#include <iostream>
using namespace std;

int main() {
    EngineDTC eng("P0115", "Engine Coolant Temp Sensor Circuit", true, 2, 1625280000, WARN,
                  true, false, false, "Engine", "ECU_ENG", 1850, 102.4f);

    BrakeDTC brake("C1234", "Wheel Speed Sensor Rear Left Missing", true, 4, 1625300000, CRIT,
                   true, false, true, "Brakes", "ECU_BRK", 2.8f, true);

    ADASDTC adas("B1005", "Radar Sensor Misalignment", true, 1, 1625400000, WARN,
                 false, true, true, "ADAS", "ECU_ADAS", "Radar", 0.62f);

    eng.incrementOccurrence();
    brake.setBrakePressure(3.5f);
    adas.setSensorType("Camera");
    adas.incrementOccurrence();

    eng.printEngineDTCInfo();
    brake.printBrakeDTCInfo();
    adas.printADASDTCInfo();

    return 0;
}
