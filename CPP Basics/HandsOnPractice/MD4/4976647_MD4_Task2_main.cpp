#include "4976647_MD4_Task2_DTC.h"
#include<string>
#include<iostream>
using namespace std;
int main(){
    FullEngineDTC fullengdtc1(2200.0,128.5,38.0,125.3,78.0,"Detected during uphill highway climb");
    fullengdtc1.setaltitude(153.1);
    fullengdtc1.setcoolantTemp(56.0);
    fullengdtc1.printFullDTCReport();
    return 0;
}