#include "4976647_MD14_Task2_Refactored_SensorData.h"
#include <iostream>

int main() {
    SensorData s1("ENG_TEMP", 92.5f);
    SensorData s2("TYRE_PRESSURE", 32);
    SensorData s3("SYS_STATUS", std::string("OK"));

    displaySensorInfo(s1);
    displaySensorInfo(s2);
    displaySensorInfo(s3);

    s1.processReading();
    s2.processReading();
    s3.processReading();

    return 0;
}
