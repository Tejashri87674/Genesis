#ifndef VEHICLE_H
#define VEHICLE_H
#include<iostream>
enum class VEHICLE_TYPE{
    SEDAN,
    SUV,
    TRUCK
};
enum class FUEL_TYPE{
    GASOLINE,
    DIESEL,
    ELECTRIC
};
enum class TRANSMISSION_TYPE{
    AUTOMATIC,
    MANUAL
};
class Vehicle{
    std::string make;
    std::string model;
    int year;
    VEHICLE_TYPE type;
    FUEL_TYPE fuelType;
    TRANSMISSION_TYPE transmissionType;
    float purchasePrice;
public:
    Vehicle(std::string make_,std::string model_,int year_,VEHICLE_TYPE type_,FUEL_TYPE fuelType_,TRANSMISSION_TYPE transmissionType_,float purchsePrice_);
    std::string getMake() const ;
    std::string getModel() const;
    int getYear()const;
    VEHICLE_TYPE getType()const;
    FUEL_TYPE getFuelType()const;
    TRANSMISSION_TYPE getTransmissionType()const;
    float getPurchasePrice()const;
    void display();
 //   ~Vehicle();

};
class Maintenance{
 float oilChangeCost;
 float tireRotationCost;
 float repairCost;
public:
Maintenance(float oilChangeCost_,float tireRotationCost_,float repairCost_);
float getOilChangeCost()const;

float getTireRotationCost() const;

float getRepairCost() const ;
float calculateMaintenanceCost()const;
//~Maintenance();
};

class Insurance{
float liabilityCoverage;
float collisionCoverage;
float comprehensiveCoverage;
public:
Insurance(float liabilityCoverage_,float collisionCoverage_,float comprehensiveCoverage_);

float getLiabilityCoverage() const ;

float getCollisionCoverage() const;

float getComprehensiveCoverage() const;
float calculateInsuranceCost()const;
//~Insurance();
};

class Registration{
    float licenceFee;
    float titleFee;
    public:
    Registration(float licenceFee_,float titleFee_);

    float getTitleFee() const;

    float getLicenceFee() const;
    float calculateRegistrationCost()const;
      // ~Registration();
};
class TotalCostOfOwnership{
    Vehicle vehicle;
    Maintenance maintenance;
    Insurance insurance;
    Registration registration;
    public:
    TotalCostOfOwnership(std::string make,std::string model,int year,VEHICLE_TYPE type,FUEL_TYPE fuelType,TRANSMISSION_TYPE transmissionType, float purchasePrice,float oilChangeCost,float tireRotationCost, float repairCost,float liabilityCoverage,float collisionCoverage,float comprehensiveCoverage,float licenseFee,float titleFee);
    float totalCost(float purchasePrice,float oilChangeCost,float tireRotationCost,float repairCost,float liabilityCoverage,float collisionCoverage,float comprehensiveCoverage, float licenceFee,float titleFee);
    void display() const;
    float calculateTotalCost()const;
   // ~TotalCostOfOwnership();
};




#endif // VEHICLE_H
