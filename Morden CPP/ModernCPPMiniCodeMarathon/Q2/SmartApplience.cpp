#include "SmartApplience.h"
#include<iostream>
#include<vector>
 
SmartAppliance:: SmartAppliance():SmartAppliance(0,"unknown",Status::OFF,0.0){std::cout<<"object created successfully\n";}
SmartAppliance::    SmartAppliance(int id_,std::string name_,Status status_,double discount_):
id(id_),name(name_),status(status_),discount((discount_>=0.0 && discount_<=25.0)?discount_:0.0){}
   // SmartAppliance(const SmartAppliance&)=delete;
   // SmartAppliance& operator=(const SmartAppliance&)=delete;
SmartAppliance::SmartAppliance(SmartAppliance&& other){
    id=other.id;
    name=other.name;
    status=other.status;
    discount=other.discount;
std::cout<<"object moved successfully using move constructor\n";
}
    SmartAppliance& SmartAppliance:: operator=(SmartAppliance&& other){
        if(this!=&other){
             id=other.id;
           name=other.name;
           status=other.status;
             discount=other.discount;
        }
        return *this;
    }

    void statusToString(Status status){
        switch (status)
        {
        case Status::ON:
            std::cout<<"ON\n";
            break;
        
          case Status::OFF:
            std::cout<<"OFF\n";
            break;
        }
    }
    void SmartAppliance::display(){
         std::cout<<"id "<<id<<" name "<<name;
         std::cout<<"status: ";
         statusToString(status);
        std::cout <<" discount "<<discount<<std::endl;
         
    }
    double SmartAppliance:: getDiscount()const{
        return discount;
    }
    std::string SmartAppliance::getName()const{
        return name;
    }
    Status SmartAppliance:: getStatus()const{
        return status;
    }