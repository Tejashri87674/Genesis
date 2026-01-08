#include "SensorManager.h"
#include <iostream>
int main() {
    SensorManager manager;
    manager.registerSensor("TempSensor");
    manager.registerSensor("MotionSensor");
    int alertCount = 0;
    manager.registerListener("TempSensor", [](const std::string& msg) {
        std::cout << "[LOG] TempSensor detected: " << msg << std::endl;
    });
    manager.registerListener("TempSensor", [&alertCount](const std::string& msg) {
        alertCount++;
        std::cout << "[ALERT] TempSensor triggered emergency protocol " << alertCount << " alerts so far" << std::endl;
    });
    manager.registerListener("MotionSensor", [](const std::string& msg) {
        std::cout << "[LOG] MotionSensor detected: " << msg << std::endl;
    });
    manager.registerListener("MotionSensor", [](const std::string& msg) {
        std::cout << "[STORE] MotionSensor event saved to database " << msg  << std::endl;
    });
    std::shared_ptr<Sensor> sharedTemp = manager.getSensor("TempSensor");
    manager.broadcast("TempSensor", "Overheat warning");
    manager.broadcast("MotionSensor", "Movement in Zone 3");
    if (sharedTemp) {
        sharedTemp->triggerEvent("Temperature stabilized");
    }
    return 0;
}
