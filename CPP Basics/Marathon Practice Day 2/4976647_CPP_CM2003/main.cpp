#include "Battery.h"
#include<iostream>
#include<string>
using namespace std;
int main(){
    try{
    Battery battery1(1,"Type1","Manufacturer1",1000.0,12.0);
    Battery battery2(2,"Type2","Manufacturer2",2000.0,24.0);
    Battery battery3(3,"Type3","Manufacturer1",3000.0,36.0);

    Battery batteries[3]={battery1,battery2,battery3};
    int count=3;
    showAllBatteries(batteries,count);
    searchBatteriesByManufacturer(batteries,count,"Manufacturer1");//search batteries of manufacture1
    searchBatteriesByManufacturer(batteries,count,"Manufacturer9");//search batteries of manufacture9 . this should throw error
    }
   catch(const invalid_argument&e){
    cout<<e.what()<<endl;
   }
   return 0;
}