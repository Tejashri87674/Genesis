#include "HeapSensor.h"
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int SIZE = 6;
    HeapSensor* sensors[SIZE];
    for (int i = 0; i < SIZE; ++i)
        sensors[i] = 0;  

    cout << fixed << setprecision(2);

    sensors[0] = new HeapSensor(0, 3.30f, 30.0f, true);
    sensors[1] = new HeapSensor(1, 2.75f, 28.5f, true);
    sensors[2] = new HeapSensor(2, 4.90f, 29.0f, false);

    float minAllowed = 25.0f;
    float maxAllowed = 35.0f;

    float maxVolt = computeMaxVoltage((const HeapSensor**)sensors, SIZE);
    cout << maxVolt << endl;

    adjustTemperaturesToRange(sensors, SIZE, minAllowed, maxAllowed);

    float totalTemp = 0.0f;
    int validCount = 0;
    for (int i = 0; i < SIZE; ++i) {
        if (sensors[i] != 0 && sensors[i]->getId() >= 0) {
            totalTemp += sensors[i]->getTemperatureC();
            validCount++;
        }
    }

    if (validCount > 0)
        cout << (totalTemp / validCount) << endl;
    else
        cout << "n/a" << endl;

    cout << HeapSensor::getTotalInstances() << endl;

    for (int i = 0; i < SIZE; ++i) {
        delete sensors[i];
        sensors[i] = 0;
    }

    return 0;
}
