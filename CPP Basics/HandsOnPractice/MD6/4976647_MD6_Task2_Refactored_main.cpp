#include "4976647_MD6_Task2_Refactored_DTC.h"
#include <iostream>

int main() {
    try {
        FullEngineDTC fullengdtc1(2200, 128.5f, 38.0f, 125.3f, 78.0f,
                                  "Detected during uphill highway climb");
        fullengdtc1.setaltitude(1530.1f);
        fullengdtc1.setcoolantTemp(56.0f);

        fullengdtc1.printFullDTCReport();
        fullengdtc1.validateEnvironmentalData();
    }
    catch (const InvalidAltitudeException &e) {
        std::cout << e.what() << std::endl;
    }
    catch (const InvalidAmbientTempException &e) {
        std::cout << e.what() << std::endl;
    }
    catch (const InvalidHumidityException &e) {
        std::cout << e.what() << std::endl;
    }
    return 0;
}
