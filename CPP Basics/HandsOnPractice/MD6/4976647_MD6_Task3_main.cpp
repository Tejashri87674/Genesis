#include "4976647_MD6_Task3_DTC.h"
#include<iostream>
#include<string>
#include<exception>
using namespace std;
int main(){
    try{
    EngineDTC engdtc1("P0115","Engine Coolant Tempetature sensor circuit",true,2,1625280000,WARN,true,false,false,"Engine","ECU_ENG",1850,102.4);
    engdtc1.printEngineDTCInfo();
}
  catch(const OverheatRiskException &e){
    cout<<e.what()<<endl;
}
  try{
    BrakeDTC brakedtc1("C1234","Wheel Speed Sensor Rear Left input missing",true,4,1625300000,CRIT,true,false,true,"Brakes","ECU_BRK",2.8,true);
    brakedtc1.setBrakePressure(3.5);
     brakedtc1.incrementOccurrence();
    brakedtc1.markConfirmed();
    brakedtc1.printBrakeDTCInfo();
  }

catch(const LowBrakePressureException &e){
    cout<<e.what()<<endl;
}
  try{
    ADASDTC adasdtc1("B1005","Radar Sensor Misalignment",true,1,1625400000,WARN,false,true,true,"ADAS","ECU_ADAS","Radar",1.62);
    adasdtc1.setSensorType("brake");
    adasdtc1.incrementOccurrence();
    adasdtc1.activate();
    adasdtc1.printADASDTCInfo();
  }

catch(const SensorConfidenceException &e){
    cout<<e.what()<<endl;
}
    return 0;
}