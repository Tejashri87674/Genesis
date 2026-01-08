#include <iostream>
#include <memory>
#include "4976647_MD15_Task3_SensorNode.h"

int main() {
    
    SensorGrid grid;

  
    grid.setSensor(0, std::make_shared<TemperatureSensor>("S1", 20.0));
    grid.setSensor(1, std::make_shared<PressureSensor>("S2", 100.0));
    grid.setSensor(2, std::make_shared<TemperatureSensor>("S3", 140.0));
    grid.setSensor(3, std::make_shared<PressureSensor>("S4", 80.0));
    grid.setSensor(4, std::make_shared<TemperatureSensor>("S5", 90.0));

    grid.updateSensor(0, 22.5);
    grid.updateSensor(2, 200.0); // clamp → 150

    if (bool ok = validateAllBelow(grid.sensors_, 200); ok)
        std::cout << "All sensors below threshold\n";

    
    auto [minV, maxV] = grid.getMinMaxValues();
    std::cout << "Min: " << minV << ", Max: " << maxV << "\n";
    std::cout << "Sum: " << computeSum(grid.sensors_) << "\n";
    std::cout << "Average: " << computeAverage(grid.sensors_) << "\n";
    auto [hid, hval] = findHighestSensor(grid.sensors_);
    std::cout << "Highest: " << hid << ", Value: " << hval << "\n";

    for (auto& s : grid.sensors_) {
        if (!s) continue;

        if (auto* t = dynamic_cast<TemperatureSensor*>(s.get()))
            printSensorReport(*t);
        else if (auto* p = dynamic_cast<PressureSensor*>(s.get()))
            printSensorReport(*p);
        else
            printSensorReport(*s);
    }

    return 0;
}
