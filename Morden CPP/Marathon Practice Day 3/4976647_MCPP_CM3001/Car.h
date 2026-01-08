#ifndef CAR_H
#define CAR_H
#include<iostream>
enum class CAR_CATEGORY{
SEDAN,
SUV,
SPORTS_HATCHBACK
};
class Car{
std::string carChassisNumber;
std::string carBrand;
std::string carModel;
CAR_CATEGORY carCategory;
float carPrice;
int carSeatCount;
int carFuelCapacity;

public:
Car(std::string carChassicNumber_,std::string carBrand_,std::string carModel_,CAR_CATEGORY carCatergory_,float carPrice_,int carSeatCount_,int carFuelCapacity_);
Car(std::string carChassicNumber_,std::string carBrand_,std::string carModel_,float carPrice_);
Car()=delete;
Car(const Car&)=default;

friend std::ostream &operator<<(std::ostream &os, const Car &rhs);

//getter 
std::string getCarChassisNubmer()const;
std::string getCarBrand()const;
std::string getCarModel()const;
CAR_CATEGORY getCarCategory()const;
float getCarPrice() const;
int getCarSeatCount()const;
int getCarFuelCapacity()const;
//setter
void setCarChassisNumber(std::string);
void setCarBrand(std::string);
void setCarModel(std::string);
void setCarCategory(CAR_CATEGORY);
void setCarPrice(float);
void setCarSeatCount(int);
void setCarFuelCapacity(int);
};




#endif // CAR_H

