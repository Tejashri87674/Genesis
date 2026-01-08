#include "Vehicle.h"
#include<iostream>


   Vehicle:: Vehicle(std::string make_,std::string model_,int year_,VEHICLE_TYPE type_,FUEL_TYPE fuelType_,TRANSMISSION_TYPE transmissionType_,float purchsePrice_):
   make(make_),model(model_),year(year_),type(type_),fuelType(fuelType_),transmissionType(transmissionType_),purchasePrice(purchsePrice_){}
    std::string  Vehicle::getMake() const {
        return make;
    }
    std::string  Vehicle:: getModel() const{
        return model;
    }
    int  Vehicle:: getYear()const{
        return year;
    }
    VEHICLE_TYPE  Vehicle:: getType()const{
        return type;
    }
    FUEL_TYPE  Vehicle:: getFuelType()const{
        return fuelType;
    }
    TRANSMISSION_TYPE  Vehicle::getTransmissionType()const{
        return transmissionType;
    }
    float  Vehicle::getPurchasePrice()const{
        return purchasePrice;
    }
    void Vehicle::display(){
        std::cout<<"Vehicle make "<<make<<" model "<<model<<" year "<<year<<std::endl;
    }
  

Maintenance:: Maintenance(float oilChangeCost_,float tireRotationCost_,float repairCost_):
oilChangeCost(oilChangeCost_),tireRotationCost(tireRotationCost_), repairCost(repairCost_){}
float Maintenance:: getOilChangeCost()const{
    return oilChangeCost;
}

float Maintenance:: getTireRotationCost() const { return tireRotationCost; }

float  Maintenance::getRepairCost() const { return repairCost; }
float Maintenance::calculateMaintenanceCost()const{
    return oilChangeCost+tireRotationCost+repairCost;
}

Insurance:: Insurance(float liabilityCoverage_,float collisionCoverage_,float comprehensiveCoverage_):
liabilityCoverage(liabilityCoverage_),collisionCoverage(collisionCoverage_),comprehensiveCoverage(comprehensiveCoverage_){}

float Insurance:: getLiabilityCoverage() const { return liabilityCoverage; }

float Insurance:: getCollisionCoverage() const { return collisionCoverage; }

float Insurance:: getComprehensiveCoverage() const { return comprehensiveCoverage; }
float Insurance:: calculateInsuranceCost()const{
    return liabilityCoverage+collisionCoverage+comprehensiveCoverage;
}

   Registration:: Registration(float licenceFee_,float titleFee_):
    licenceFee(licenceFee_),titleFee(titleFee_){}
      float Registration:: getTitleFee() const { return titleFee; }

    float Registration:: getLicenceFee() const { return licenceFee; }
 float Registration:: calculateRegistrationCost()const{
      return titleFee+licenceFee;
 }

  TotalCostOfOwnership::  TotalCostOfOwnership(std::string make,std::string model,int year,VEHICLE_TYPE type,FUEL_TYPE fuelType,TRANSMISSION_TYPE transmissionType, float purchasePrice,float oilChangeCost,float tireRotationCost, float repairCost,float liabilityCoverage,float collisionCoverage,float comprehensiveCoverage,float licenseFee,float titleFee):
  vehicle(make,model,year,type,fuelType, transmissionType,purchasePrice),maintenance(oilChangeCost,tireRotationCost,repairCost),insurance(liabilityCoverage,collisionCoverage,comprehensiveCoverage),registration(licenseFee,titleFee){}
 float TotalCostOfOwnership:: totalCost(float purchasePrice,float oilChangeCost,float tireRotationCost,float repairCost,float liabilityCoverage,float collisionCoverage,float comprehensiveCoverage, float licenceFee,float titleFee){
    return purchasePrice+oilChangeCost+tireRotationCost+repairCost+liabilityCoverage+collisionCoverage+comprehensiveCoverage+licenceFee+titleFee;
 }
    float TotalCostOfOwnership:: calculateTotalCost()const{
        return vehicle.getPurchasePrice()+maintenance.calculateMaintenanceCost()+insurance.calculateInsuranceCost()+registration.calculateRegistrationCost();
    }
    void TotalCostOfOwnership::display() const{
        std::cout<<"make "<<vehicle.getMake()<<"model "<< vehicle.getModel()<<"year "<<vehicle.getYear()<<std::endl;
    }

   
