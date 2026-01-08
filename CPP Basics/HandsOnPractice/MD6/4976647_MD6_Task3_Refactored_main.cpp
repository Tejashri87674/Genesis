#include "4976647_MD6_Task3_Refactored_DTC.h"
#include <iostream>
#include <ctime>

int main() {
    try {
        EngineDTC eng("P0115", "Engine Coolant Temperature Sensor Circuit", true, 2, 1625280000,
                      WARN, true, false, false, "Engine", "ECU_ENG", 1850, 102.4f);
        eng.printEngineDTCInfo();
    } catch (const OverheatRiskException& e) {
        std::cout << e.what() << std::endl;
    }

    try {
        BrakeDTC brake("C1234", "Wheel Speed Sensor Rear Left Missing", true, 4, 1625300000,
                       CRIT, true, false, true, "Brakes", "ECU_BRK", 2.8f, true);
        brake.setBrakePressure(3.5f);
        brake.incrementOccurrence();
        brake.markConfirmed();
        brake.printBrakeDTCInfo();
    } catch (const LowBrakePressureException& e) {
        std::cout << e.what() << std::endl;
    }

    try {
        ADASDTC adas("B1005", "Radar Sensor Misalignment", true, 1, 1625400000,
                     WARN, false, true, true, "ADAS", "ECU_ADAS", "Radar", 1.62f);
        adas.setSensorType("Brake Radar");
        adas.incrementOccurrence();
        adas.activate();
        adas.printADASDTCInfo();
    } catch (const SensorConfidenceException& e) {
        std::cout << e.what() << std::endl;
    }

    return 0;
}
