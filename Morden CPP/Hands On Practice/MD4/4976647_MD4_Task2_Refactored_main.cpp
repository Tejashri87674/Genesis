#include "4976647_MD4_Task2_Refactored_Sensor.h"
#include <iostream>

int main() {
    // 1. Create Sensor objects using uniform initialization
    Sensor sensors[] = {
        {201, "Temperature", 1.05f, 0.2f, State::CALIBRATED},
        {202, "Pressure", 0.98f, -0.1f, State::UNCALIBRATED},
        {203, "Humidity", 1.00f, 0.0f, State::ERROR}
    };

    // 2. Apply calibration
    sensors[1].applyCalibration(1.02f, 0.05f);

    // 3. Set state using rvalue reference
    sensors[1].setState(State::CALIBRATED);

    // 4. Log sensors
    logSensorByRef(sensors[0]);
    logSensorByRRef(std::move(sensors[1]));
    logSensorByPtr(&sensors[2]);

    // 5. Lambda to check if a sensor is "critical"
    auto isCritical = [](const Sensor& s) {
        return (s.getGain() > 1.0f || s.getState() == State::ERROR);
    };

    // 6. Filter critical sensors into a second raw array
    Sensor* criticalSensors[3];
    int count = 0;
    for (auto& s : sensors) {
        if (isCritical(s)) {
            criticalSensors[count++] = &s;
        }
    }

    // 7. Print filtered critical sensors
    std::cout << "\n=== Critical Sensors ===\n";
    for (int i = 0; i < count; ++i) {
        criticalSensors[i]->print();
    }

    return 0;
}
