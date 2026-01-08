#ifndef VEHICLE_H
#define VEHICLE_H
#include<iostream>
#include<functional>

class Vehicle{
std::string id;
float mileage;
bool isCommercial;
public:
Vehicle(std::string id_,float mileage_,bool isCommercial_);
void display()const;
float getMileage()const;
std::string getId()const;
bool getIsCommercial()const;
};
#endif