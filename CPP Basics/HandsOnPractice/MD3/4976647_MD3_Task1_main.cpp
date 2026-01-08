#include "4976647_MD3_Task1_DTC.h"
#include<iostream>
#include<ctime>
using namespace std;

int main(){
    cout<<"DTC count at start: "<<DTC::getDTCCount()<<endl;
    time_t now=time(0);
    DTC dtc1("P1000", "Engine Overheat", true, 3, now - 120, CRIT, true, false, true, "Engine", "ECU_01");
    if(isSevere(dtc1)){
        cout<<dtc1.getCode()<<" is SEVERE\n";
    }
    else{
        cout<<"DTC "<<dtc1.getCode()<<" is NOT severe.\n";
    }
 DTCDiagnostics diag1;
 diag1.reportStatus(dtc1);

 resetDTC(dtc1);
 dtc1.printSummary();

    DTC dtc2("1000", "Communication Bus Fault", true, 5, now - 60, WARN, false, true, false, "Network", "Gateway");
    if(isSevere(dtc2)){
        cout<<dtc2.getCode()<<" is SEVERE\n";
    }
    else{
        cout<<"DTC "<<dtc2.getCode()<<" is NOT severe.\n";
    }

 diag1.reportStatus(dtc2);
 cout<<"total instances "<<DTC::getDTCCount()<<endl;

 DTC* pDTC= new DTC("U2000", "Voltage Sensor Error", false, 2, now, INFO, false, false, false, "Sensor", "ECU_02");
 cout<<"total count "<<DTC::getDTCCount()<<endl;
 delete pDTC;
 pDTC=NULL;
cout << "After delete DTC count: " << DTC::getDTCCount() << endl;
}