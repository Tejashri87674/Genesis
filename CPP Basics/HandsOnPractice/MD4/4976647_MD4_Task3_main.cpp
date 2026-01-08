#include "4976647_MD4_Task3_DTC.h"
#include<iostream>
#include<string>
using namespace std;
int main(){
    EngineDTC engdtc1("P0115","Engine Coolant Tempetature sensor circuit",true,2,1625280000,WARN,true,false,false,"Engine","ECU_ENG",1850,102.4);
    BrakeDTC brakedtc1("C1234","Wheel Speed Sensor Rear Left input missing",true,4,1625300000,CRIT,true,false,true,"Brakes","ECU_BRK",2.8,true);
    ADASDTC adasdtc1("B1005","Radar Sensor Misalignment",true,1,1625400000,WARN,false,true,true,"ADAS","ECU_ADAS","Radar",0.62);
    brakedtc1.setBrakePressure(3.5);
    adasdtc1.setSensorType("brake");
    adasdtc1.incrementOccurrence();
    adasdtc1.activate();
    brakedtc1.incrementOccurrence();
    brakedtc1.markConfirmed();
    engdtc1.printEngineDTCInfo();
    brakedtc1.printBrakeDTCInfo();
    adasdtc1.printADASDTCInfo();
    return 0;
}