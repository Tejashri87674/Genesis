#include "Adas.h"
#include<iostream>
#include<vector>

Sensor:: Sensor():Sensor("unknown",0," "){}
Sensor::Sensor(std::string type_,int range_,std::string resolution_):
type(type_),range(range_),resolution(resolution_){}
std::string Sensor::getType()const{
    return type;
}
void Sensor::display(){
    std::cout<<"Senosr type "<<type<<" range "<<range<<" resolution "<<resolution<<std::endl;
}


ADASModule:: ADASModule():ADASModule("Unknown",0.0,Sensor()){}
 ADASModule::   ADASModule(std::string moduleName_,float version_,Sensor s):
 moduleName(moduleName_),version(version_),sensor(s){}
    void  ADASModule:: display(){
        std::cout<<"adas module "<<moduleName<<" version "<<version<<std::endl;
        sensor.display();
    }
    std::string ADASModule:: getName()const{
        return moduleName;
    }
   

Vehicle::Vehicle():
Vehicle("Unknown","Unknown",0){}
 Vehicle::Vehicle(std::string make_,std::string model_,int year_):
 make(make_),model(model_),year(year_){}
std::vector<std::shared_ptr<ADASModule>> modules;

void Vehicle:: addModule(std::shared_ptr<ADASModule> module){
         modules.push_back(module);
    }
const std::vector<std::shared_ptr<ADASModule>>& Vehicle:: getModules()const{
    return modules;
} 
std::ostream &operator<<(std::ostream &os, const Vehicle &v) {
    os << "make: " << v.make
       << " model: " << v.model
       << " year: " << v.year<<std::endl;
       if(v.modules.empty()){
        os<<"No ADAS MOdule installed"<<std::endl;
       }
       else{
        for(auto& m:v.modules){
            m->display();
        }
       }
    return os;
}
