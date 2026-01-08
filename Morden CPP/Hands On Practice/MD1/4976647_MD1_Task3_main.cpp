#include "4976647_MD1_Task3_Vehicle.h"
#include<iostream>

int main(){
     using VehicleArray= Vehicle* [];
    Vehicle v1;
    Vehicle v2("Sedan",2022);
    Vehicle v3("SUV",2023);
   
  VehicleArray vehicles={&v1,&v2,&v3};
   for(auto v: vehicles){
    v->show();
   }
   return 0;
}