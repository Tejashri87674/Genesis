#include "4976647_MD1_Task1_Vehicle.h"
#include<iostream>
#include<string>

int main(){
    Vehicle* vehicle[3];
    vehicle[0]=new Car("CAR1234",2020,4);
    vehicle[1]=new Truck("TRK5678",2018,3.5);
    vehicle[2]=new ElectricCar("ELE9012",2022,92.5);
    for(int i=0;i<3;i++){
        vehicle[i]->displayInfo();
        vehicle[i]->runDiagnostics();
        
    }
    for(int i=0;i<3;i++){
        delete vehicle[i];
        vehicle[i]=nullptr;
    }
    return 0;
}