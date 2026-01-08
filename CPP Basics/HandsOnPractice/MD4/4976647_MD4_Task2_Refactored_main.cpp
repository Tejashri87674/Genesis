#include "4976647_MD4_Task2_Refactored_DTC.h"
#include <iostream>
using namespace std;

int main() {
    FullEngineDTC fullDTC(2200, 128.5f, 38.0f, 125.3f, 78.0f,
                          "Detected during uphill highway climb");

    fullDTC.setAltitude(153.1f);
    fullDTC.setCoolantTemp(56.0f);
    fullDTC.printFullDTCReport();

    return 0;
}
