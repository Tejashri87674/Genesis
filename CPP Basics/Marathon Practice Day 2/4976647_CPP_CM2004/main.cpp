#include "VehicleManage.h"
#include<iostream>
#include<string>
using namespace std;
void addVehicle(ElectricVehicle*& arr,int &count,int size,string id,string model,float batteryCap,ElectricMotor motor);
int findMaxTorque(ElectricVehicle*arr, int count,string id);
void displayBatteryDischargePercentage(ElectricVehicle*arr,int count);
int main(){
    int size;
    cout<<"enter total no of vehicle(max 4)\n";
    cin>>size;
    if(size>4){
        cout<<"size cannot more than 4"<<endl;
        return 0;
    }
    ElectricVehicle* vehicles=new ElectricVehicle[size];
    int count=0;
    addVehicle(vehicles, count, size, "v1", "Model1", 60.0, ElectricMotor(100.0, 200));
    addVehicle(vehicles, count, size, "v2", "Model2", 70.0, ElectricMotor(150.0, 300));
    float sumbatteryCapacity=vehicles[0]+vehicles[1];
    cout<<sumbatteryCapacity<<endl;
    try{
        cout<<"max torque of v2: "<<findMaxTorque(vehicles,count,"v2")<<endl;
     cout<<"max torque of v8: "<<findMaxTorque(vehicles,count,"v8")<<endl;

    }
    catch(const exception&e){
        cout<<e.what()<<endl;
    }
displayBatteryDischargePercentage(vehicles,count);
    delete[]vehicles;
    return 0;
}