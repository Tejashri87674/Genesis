#include "4976647_MD2_Task1_DTC.h"
#include<iostream>
#include<string>
using namespace std;

int main(){
    DTC** array=new DTC*[3];
   array[0] = new DTC("P0301","Cylinder 1 Misfire Detected",true,3,1625247600,CRIT,true,false,true,"Engine","ECU_01");
   array[1] = new DTC("P0420","Catalyst Efficiency Below Threshold",false,1,1625248600,WARN,false,true,false,"Exhaust","ECU_02");
   array[2] = new DTC("P0171","System Too Lean (Bank1)",true,2,1625249600,INFO,true,false,true,"Fuel","ECU_03");
   //methods call on object1
   array[0]->incrementOccurrence();
   array[0]->toggleMIL();
   array[0]->markConfirmed();
   if(array[0]->getActive()){
    array[0]->deactivate();
   }
   else{
    array[0]->activate();
   }
  //methods call on object2
   array[1]->incrementOccurrence();
   array[1]->toggleMIL();
   array[1]->markConfirmed();
   if(array[1]->getActive()){
    array[1]->deactivate();
   }
   else{
    array[1]->activate();
   }
   //methods call on object 3
   array[2]->incrementOccurrence();
   array[2]->toggleMIL();
   array[2]->markConfirmed();
   if(array[2]->getActive()){
    array[2]->deactivate();
   }
   else{
    array[2]->activate();
   }
   array[0]->printDTCInfo();
   array[1]->printDTCInfo();
   array[2]->printDTCInfo();
   //deallocate the memory
   cout<<"deallocation of memory"<<endl;
   delete array[0];
   array[0]=nullptr;
   delete array[1];
   array[1]=nullptr;
   delete array[2];
   array[2]=nullptr;
   delete[] array;
   array=nullptr;
   return 0;
}