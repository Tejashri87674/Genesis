#include "Vehicle.h"
#include<iostream>
#include<string>
using namespace std;

//parameterized constructor
Vehicle::Vehicle(std::string vehicleId_,std::string fuelType_,double fuelEfficiency_):
vehicleID(vehicleId_),fuelType(fuelType_),fuelEfficiency(fuelEfficiency_){}
double Vehicle::averageFuelPrice=0;
double Vehicle::trackFuelConsumption(double fuelConsumed,double distanceTraveled){
    totalDistanceTraveled=distanceTraveled;
    totalFuelConsumed=fuelConsumed;
    return calculateFuelEconomy();
}
double Vehicle::calculateFuelEconomy(){
    fuelEfficiency=totalDistanceTraveled/totalFuelConsumed;
    return fuelEfficiency;
}
void Vehicle::displayVehicleInfo(){
    cout<<"VehicleId: "<<vehicleID<<endl;
    cout<<"Fuel type: "<<fuelType<<endl;
    cout<<"Fuel Efficiency: "<<fuelEfficiency<<endl;
    cout<<" total distance travelled: "<<totalDistanceTraveled<<endl;
}
double Vehicle::updateAverageFuelPrice(double newPrice){
    averageFuelPrice=newPrice;
    return averageFuelPrice;
}
double Vehicle::calculateTotalFuelCost(double distanceToTravel){
    double totalFuelCost=(distanceToTravel/fuelEfficiency)* averageFuelPrice;
    return totalFuelCost;
}