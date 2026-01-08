#ifndef VEHICLE_H
#define VEHICLE_H
#include<string>
class Vehicle{
static double averageFuelPrice;
std::string vehicleID;
std::string fuelType;
double fuelEfficiency;
double totalDistanceTraveled;
double totalFuelConsumed;
public:
Vehicle(std::string vehicleId_,std::string fuelType_,double fuelEfficiency_);
double trackFuelConsumption(double fuelConsumed,double distanceTraveled);
double calculateFuelEconomy();
void displayVehicleInfo();
double updateAverageFuelPrice(double newPrice);
double calculateTotalFuelCost(double distanceToTravel);
};
#endif