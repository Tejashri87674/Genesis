#include "Car.h"
#include<iostream>
#include<vector>

size_t FindCountOfGivenCategory(std::vector<Car*> &cars,CAR_CATEGORY category){
   size_t count=0;
   for(Car* cptr:cars){
    if(cptr==nullptr)continue;
    if(cptr->getCarCategory()==category){
        count++;
    }
   }
   return count;
}
int main(){
    std::vector<Car*>cars;
    cars.push_back(new Car("ABC123","Toyota","Camry",CAR_CATEGORY::SEDAN,25000.0,5,50));
    cars.push_back(new Car("DEF456","Honda","Civic",CAR_CATEGORY::SEDAN,20000.0,5,40));
    cars.push_back(new Car("GHI789","Ford","Mustang",CAR_CATEGORY::SPORTS_HATCHBACK,30000.0,4,60));
    cars.push_back(new Car("JKL901","Nissan","Altima",CAR_CATEGORY::SEDAN,26000.0,5,55));
    cars.push_back(new Car("MNO234","VW","Golf",CAR_CATEGORY::SPORTS_HATCHBACK,24000.0,4,50));
    cars.push_back(new Car("PQR567","BMW","3 series",CAR_CATEGORY::SEDAN,32000.0,5,60));
    for(Car* cptr:cars){
        std::cout<<*cptr<<std::endl;
    }
   size_t result1= FindCountOfGivenCategory(cars,CAR_CATEGORY::SEDAN);
    std::cout<<"count "<<result1<<std::endl;
    size_t result2= FindCountOfGivenCategory(cars,CAR_CATEGORY::SUV);
    std::cout<<"count "<<result2<<std::endl;
 return 0;
}