#include "4976647_MD3_Task2_DTC.h"
#include<iostream>
#include<ctime>
using namespace std;
int main(){
    std::time_t now=std::time(0);
     DTC dtc1("P0301", "Cylinder Misfire", true, 3, now, CRIT, true, false, true, "Engine", "ECM");
     DTC dtc2("P0420", "Catalyst Efficiency Low", false, 1, now - 60, WARN, false, true, false, "Exhaust", "OBD");
     cout<<(dtc1==dtc2)<<endl;
     cout<<(dtc1 !=dtc2)<<endl;
     ++dtc1++;
     dtc2++;
     cout<<"dtc1 occurrences: "<<dtc1["code"]<<"->"<<dtc1.getDTCCount()<<endl;
     cout<<"\nfull dtc information \n"<<dtc1<<endl;
     DTC dtc3;
     dtc3=dtc2;
     dtc3.printSummary();
     cout<<((dtc1>dtc2) ?"dtc1 is more severe\n":"dtc2 is more severe\n");
     dtc2();
     cout<<"system from dtc1: "<<dtc1["system"]<<endl;
     if(!dtc2) cout<<"dtc2 is inactive\n";
return 0;
}