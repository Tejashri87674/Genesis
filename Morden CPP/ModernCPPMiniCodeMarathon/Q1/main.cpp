#include "Adas.h"
#include<iostream>
#include<vector>
void printAllVehicles(const std::vector<Vehicle>& vehicles){
    std::cout<<" vehicles \n";
    for(const auto& v:vehicles){
        std::cout<<v<<std::endl;
    }
}
std::vector<Vehicle> findVehiclesWithModule(const std::vector<Vehicle>& vehicles,const std::string& moduleName){
    std::vector<Vehicle>result;
    for(auto& v:vehicles){
        for(auto& m:v.getModules()){
            if(m->getName()==moduleName){
                result.push_back(v);
                break;
            }
        }
    }
    return result;
}
int main(){
    std::cout<<"task1\n";
   Sensor S1("Radar",150,"720p");
   Sensor S2("Camera",100,"1080p");
   std::cout<<"sensor created\n";

   std::cout<<"task2\n";
   auto M1=std::make_shared<ADASModule>("Lane Assist",1.2,S1);
   auto M2=std::make_shared<ADASModule>("Collision Detection",2.0,S2);
   std::cout<<"module created\n";

   std::cout<<"task3\n";
   Vehicle V1("Tesla","Model5",2022);
   Vehicle V2("BMW","XS",2023);
   std::cout<<"vehicle created\n";
   std::cout<<"task4\n";

   V1.addModule(M1);
   V1.addModule(M2);
   V2.addModule(M1);
   std::cout<<"module added\n";
   std::cout<<"task5\n";
   std::vector<Vehicle> vehicles={V1,V2};
   printAllVehicles(vehicles);
   std::cout<<"task6\n";
   std::vector<Vehicle> found=findVehiclesWithModule(vehicles,"Lane Assist");
   std::cout<<"task7\n";
   for(auto&v:found){
   std:: cout<<v<<std::endl;
   }
   return 0;
}
