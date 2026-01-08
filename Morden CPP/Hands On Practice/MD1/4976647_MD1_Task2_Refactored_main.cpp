#include "4976647_MD1_Task2_Refactored_Sensor.h"
#include <iostream>

int main() {
    ECU ecu(SensorType::TEMPERATURE);

    std::cout << "Before connecting actuator:\n";
    ecu.showStatus();

    Actuator motor(ActuatorType::MOTOR);
    ecu.connectActuator(&motor);

    std::cout << "\nAfter connecting actuator:\n";
    ecu.showStatus();

    return 0;
}
