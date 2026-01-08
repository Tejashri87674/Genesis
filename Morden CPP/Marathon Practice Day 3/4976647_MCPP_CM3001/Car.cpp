#include "Car.h"
#include<iostream>

Car::Car(std::string carChassicNumber_,std::string carBrand_,std::string carModel_,CAR_CATEGORY carCatergory_,float carPrice_,int carSeatCount_,int carFuelCapacity_):
carChassisNumber(carChassicNumber_),carBrand(carBrand_),carModel(carModel_),carCategory(carCatergory_),carPrice(carPrice_),carSeatCount(carSeatCount_),carFuelCapacity(carFuelCapacity_){}
Car::Car(std::string carChassicNumber_,std::string carBrand_,std::string carModel_,float carPrice_):
Car(carChassicNumber_,carBrand_,carModel_,CAR_CATEGORY::SEDAN,carPrice_,0,0){}

// Car::Car(const Car& other){
//     carChassisNumber=other.carChassisNumber;
//     carBrand=other.carBrand;
//     carModel=other.carModel;
//     carCategory=other.carCategory;
//     carPrice=other.carPrice;
//     carSeatCount=other.carSeatCount;
//     carFuelCapacity=other.carFuelCapacity;
// }
std::string categoryToSting(CAR_CATEGORY category){
    switch (category)
    {
    case CAR_CATEGORY::SEDAN:
        return "SEDAN";
        break;
     case CAR_CATEGORY::SPORTS_HATCHBACK:
        return "SPORTS_HATCHBACK";
        break;
         case CAR_CATEGORY::SUV:
        return "SUV";
        break;
    }
}
std::ostream & operator<<(std::ostream &os, const Car &rhs){
      os << "carChassisNumber: " << rhs.carChassisNumber
       << " carBrand: " << rhs.carBrand
       << " carModel: " << rhs.carModel
       << " carCategory: " << categoryToSting(rhs.carCategory)
       << " carPrice: " << rhs.carPrice
       << " carSeatCount: " << rhs.carSeatCount
       << " carFuelCapacity: " << rhs.carFuelCapacity;
    return os;
}

//getter 
std::string Car:: getCarChassisNubmer()const{
    return carChassisNumber;
}
std::string Car:: getCarBrand()const{
    return carBrand;
}
std::string Car:: getCarModel()const{
    return carModel;
}
CAR_CATEGORY Car:: getCarCategory()const{
    return carCategory;
}
float Car:: getCarPrice() const{
    return carPrice;
}
int Car:: getCarSeatCount()const{
    return carSeatCount;
}
int Car:: getCarFuelCapacity()const{
    return carFuelCapacity;
}
//setter
void Car:: setCarChassisNumber(std::string num){
carChassisNumber=num;
}
void Car::setCarBrand(std::string brand){
    carBrand=brand;
}
void Car::setCarModel(std::string model){
     carModel=model;
}
void Car:: setCarCategory(CAR_CATEGORY category){
    carCategory=category;
}
void Car:: setCarPrice(float price){
 carPrice=price;
}
void Car:: setCarSeatCount(int seatCount){
    carSeatCount=seatCount;
}
void Car:: setCarFuelCapacity(int fuelCapacity){
 carFuelCapacity=fuelCapacity;
}