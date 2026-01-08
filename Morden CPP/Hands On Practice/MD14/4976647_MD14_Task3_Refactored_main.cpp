#include "4976647_MD14_Task3_Refactored_SensorDispatcher.h"
#include <iostream>

int main() {
    SensorDispatcher dispatcher;

    dispatcher.addSensor(std::make_unique<TemperatureSensor>());
    dispatcher.addSensor(std::make_unique<PressureSensor>());
    dispatcher.addSensor(std::make_unique<SpeedSensor>());

    dispatcher.scheduleTask([]() {
        std::cout << "Running scheduled task...\n";
    });

    dispatcher.dispatch();

    for (const auto& sensor : dispatcher.getSensors()) {
        processSensorData(*sensor);
    }

    return 0;
}
