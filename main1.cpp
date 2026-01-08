#include "practice1.h"
#include<iostream>
int main(){
    try{
    Vehicle vArr[3];
    std::cout<<"enter 3 vehicle details\n";
    for(int i=0;i<3;i++){
        std::cin>>vArr[i];
    }

        std::cout<<"display 3 vehicle details\n";
    for(int i=0;i<3;i++){
        std::cout<<vArr[i];
    }
    std::cout<<"all vehicle details printed\n";
    
     std::cout<<"test case 8\n";
    findMinAvgScore(vArr,3);
   
   
     std::cout<<"test case 9\n";
    showVehicles(vArr,3,VehicleType::COMMERCIAL);
     std::cout<<"test case 10\n";
    showVehicles(vArr,3,VehicleType::PASSENGER);
   std::cout<<"comparing 0 and 1 array obj\n";
    std::cout<<(vArr[0]==vArr[1])<<std::endl;
   
    std::cout<<"test case 2\n";
    std::cout<<(vArr[0]==vArr[1]?"true":"false")<<std::endl;
  
    std::cout<<"test case 3\n";
    Vehicle vobj1(vArr[1]);
    std::cout<<(vArr[1]==vobj1?"true":"false")<<std::endl;
   
    std::cout<<"demo of index []\n";
    try{
         std::cout<<"test case 4\n";
       std::cout<<"vArr[1][2] "<<vArr[2][1]<<std::endl;

    }
    catch(const std::exception&e){
        std::cout<<e.what()<<std::endl;
    }
    try{
         std::cout<<"test case 5\n";
       std::cout<<"vArr[5][0] "<<vArr[0][5]<<std::endl;
       
    }
    catch(const std::exception&e){
        std::cout<<e.what()<<std::endl;
    }
    std::cout<<"assignmetn operator\n"<<std::endl;
        std::cout<<"test case 6\n";
      vArr[2]=vArr[1];
    std::cout<<vArr[1]<<std::endl;
    std::cout<<vArr[2]<<std::endl;
    std::cout<<"deep copy confirmed\n";
       std::cout<<"test case 7\n";
    std::cout<<"copy constructor\n"<<std::endl;
    Vehicle vobj(vArr[2]);
    //std::cout<<vobj<<std::endl;
    std::cout<<"deep copy confirmed\n";


     
     
    }
    catch(const std::exception&e){
        std::cout<<e.what()<<std::endl;
    }


return 0;
}