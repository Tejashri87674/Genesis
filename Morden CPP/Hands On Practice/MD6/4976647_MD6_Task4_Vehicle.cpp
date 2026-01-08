#include "4976647_MD6_Task4_Vehicle.h"
#include<iostream>
#include<functional>

Vehicle::Vehicle(std::string id_,float mileage_,bool isCommercial_):
id(id_),mileage(mileage_),isCommercial(isCommercial_){}
void Vehicle::display()const{
    std::cout<<"Vehilcle ID: "<<id<<" Mileage: "<<mileage<<" commercial Use "<<((isCommercial)?"Yes":"No")<<std::endl;
}
float Vehicle::getMileage()const{
    return mileage;
}
bool Vehicle::getIsCommercial()const{
    return isCommercial;
}
std::string Vehicle::getId()const{
    return id;
}
