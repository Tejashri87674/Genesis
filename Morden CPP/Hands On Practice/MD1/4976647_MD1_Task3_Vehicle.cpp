#include "4976647_MD1_Task3_Vehicle.h"
#include<iostream>

 Vehicle::Vehicle(std::string m,int y):model(m),year(y){}
   Vehicle:: Vehicle():Vehicle("Generic",2020){}
   void Vehicle:: show(){
        std::cout<<"model: "<<model<<std::endl;
        std::cout<<"year: "<<year<<std::endl;
    }
   