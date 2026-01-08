#include "4976647_MD6_Task4_DTC.h"
#include<string>
#include<iostream>
#include<exception>
using namespace std;
int main(){
    try{
    SmartEngineDTC smartengdtc("P0500","Vehicle Speed sensor Malfunction",true,6,1628888000,CRIT,true,false,true,"Engine","ECU_ENG_MAIN",4100,133.5,39.2,110.0,82,"Occurred during peak summer traffic congestion\n");
    smartengdtc.validate();
    smartengdtc.printSmartDTCInfo();

    }
    catch(const InvalidSeverityException& e){
        cout<<e.what();
    }
    catch(const NegativeRPMException& e){
       cout<<e.what();
    }
    catch(const OverheatRiskException& e){
       cout<<e.what();
    }
    return 0;
}