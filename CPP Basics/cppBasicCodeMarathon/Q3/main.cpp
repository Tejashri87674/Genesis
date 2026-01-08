#include "EngineModule.h"
#include<iostream>
int main(){
    
    std::cout<<"task 1"<<std::endl;
    EngineModule* obj1=new EngineModule(0,3000,90,50,PETROL);
    EngineModule* obj2=new EngineModule(1,1500,85,75,DIESEL);
    EngineModule* obj3=new EngineModule(2,4000,95,25,HYBRID);
    EngineModule* modules[3]={obj1,obj2,obj3};
    std::cout<<"task 2"<<std::endl;
    for(int i=0;i<3;i++){
        modules[i]->displayDetails();
    }
   std::cout<<"task 3"<<std::endl;
    calculateTotalPowerOutput(modules,3);
   std::cout<<"task 4"<<std::endl;
   float outputOfModule= modules[1]->calculatePowerOutput()+ modules[2]->calculatePowerOutput();
   std::cout<<outputOfModule<<std::endl;
      std::cout<<"task 5"<<std::endl;
    updateAllModulesEfficiency(modules,3,75);
    calculateTotalPowerOutput(modules,3);

       std::cout<<"task 6"<<std::endl;
       
       try{
       modules[0]->updateEfficiency(100);
       }
       catch(const std::range_error& e){
        std::cout<<e.what();
       }
  std::cout<<"task 7"<<std::endl;
       try{
       modules[1]->updateEfficiency(-10);
       }
       catch(const std::range_error& e){
        std::cout<<e.what();
       }
         std::cout<<"task 8"<<std::endl;
       try{
        modules[2]->updateEfficiency(110);
       }
       catch(const std::range_error& e){
        std::cout<<e.what();
       }
         std::cout<<"task 9"<<std::endl;
         //std::cout<<"6400\n";
         calculateTotalPowerOutput(modules,3);
         std::cout<<"task10"<<std::endl;
         for(int i=0;i<3;i++){
            delete modules[i];
            modules[i]=nullptr;
         }
         std::cout<<"Program exit cleanly\n";
return 0;

} 