#include "4976647_MD4_Task4_DTC.h"
#include<string>
#include<iostream>
using namespace std;
int main(){
    SmartEngineDTC smartengdtc("P0500","Vehicle Speed sensor Malfunction",true,6,1628888000,CRIT,true,false,true,"Engine","ECU_ENG_MAIN",4100,133.5,39.2,110.0,82,"Occurred during peak summer traffic congestion\n");
    smartengdtc.printSmartDTCInfo();
    return 0;
}