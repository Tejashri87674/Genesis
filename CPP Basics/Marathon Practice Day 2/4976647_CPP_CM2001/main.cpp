#include "Vehicle.h"
#include<iostream>
#include<string>
using namespace std;
int main(){
    Vehicle v1("V123","Gasoline",25.0);
    v1.trackFuelConsumption(10,250);
    //display fuel economy
    cout<<v1.calculateFuelEconomy()<<endl;
    v1.updateAverageFuelPrice(2.75);//updated avg fuel price
    //display total fuel cost
    cout<<v1.calculateTotalFuelCost(500)<<endl;
    v1.displayVehicleInfo();
    return 0;

}