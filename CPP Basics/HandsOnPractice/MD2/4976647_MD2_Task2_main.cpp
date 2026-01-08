#include "4976647_MD2_Task2_DTC.h"
#include<iostream>
#include<ctime>
using namespace std;

void displayALLDTCS(DTC** arr,int size){
    if(arr==nullptr|| size<=0)
       return;
    for(int i=0;i<size;i++){
        DTC* ptr=arr[i];
        if(ptr != nullptr){
            ptr->printDTCInfo();
        }
    }
}
int main(){
    constexpr int N=6;
    time_t now=time(nullptr);
    DTC* dtcA=new DTC();
    DTC* dtcB=new DTC("P0301","Cylinder 1 Misfire Detected",true,3, now-2000,CRIT,true,false,true,"Engine","ECU_01");
    DTC* dtcC=new DTC(*dtcB);
    dtcA->setCode("P0100");
    dtcA->setDescription("Mass Airflow sensor circuit");
    dtcA->setSystem("Air");
    dtcA->setOrigin("ECU_10");
    dtcA->setOccurrenceCount(1);
    dtcA->setLastOccurrenceTime(now-4000);
    dtcA->setMilOn(false);
    dtcA->incrementOccurrence();
    dtcA->toggleMIL();
    dtcB->markConfirmed();

    DTC* dtcArray[N]={nullptr};
    dtcArray[0]=dtcA;
    dtcArray[1]=dtcB;
    dtcArray[2]=nullptr;
    dtcArray[3]=dtcC;
    dtcArray[4]=new DTC("P0420","Catalyst Efficiency Below Threshold",false,2, now-4000,WARN,false,false,false,"Exhaust","ECU_02");
    dtcArray[5]=nullptr;
    displayALLDTCS(dtcArray,N);
    if(dtcArray[4]!=nullptr){
        delete dtcArray[4];
        dtcArray[4]=nullptr;
    }
    dtcArray[4]=new DTC("P0500","Vehicle speed sensor malfunction",true,1,now-500,WARN,false,false,true,"Speed","ECU_05");
    displayALLDTCS(dtcArray,N);
    dtcC->setOccurrenceCount(-10);
    dtcC->setLastOccurrenceTime(now+100000);

    displayALLDTCS(dtcArray,N);
    for(int i=0;i<N;i++){
        if(dtcArray!=nullptr){
            delete dtcArray[i];
            dtcArray[i]=nullptr;
        }
    }
    return 0;

}