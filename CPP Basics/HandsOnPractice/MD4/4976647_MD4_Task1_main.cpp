#include  "4976647_MD4_Task1_DTC.h"
#include<iostream>
#include<string>
using namespace std;

int main(){
 EngineDTC engdtc1("P0301","Cylinder 1 Misfire Detected",true,3,1625247600,CRIT,true,false,true,"Engine","ECU_01",3800,95.2);
 engdtc1.setPending(true);
 engdtc1.setConfirmed(false);
 engdtc1.incrementOccurrence();
 engdtc1.toggleMIL();
 engdtc1.markConfirmed();
 engdtc1.printEngineDTCInfo();
 if(engdtc1.isOverheated()){
    cout<<"engine overheated"<<endl;
 }
 else{
  cout<<"Engine not overheated"<<endl;
 }
return 0;
}