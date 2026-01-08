#include "4976647_MD1_Task1_FleetVehicle.h"
#include<iostream>
using namespace std;
 `
void showMenu(){
    std::cout<<"1: add vehicle details"<<endl;
    std::cout<<"2: assign a driver"<<endl;
    std::cout<<"3: refuel a vehicle"<<endl;
    std::cout<<"4: update status"<<endl;
    std::cout<<"5: dispay vehicle info"<<endl;
    std::cout<<"6: EXIT"<<endl;
}
int main(){
    
        FleetVehicle v1(101,45.5f,120.0,'A',true,"Raj");
        FleetVehicle v2(102,8.0f,300.0,'A',true,"Priya");
        FleetVehicle v3(103,78.2f,150.0,'A',true,"Diya");
        FleetVehicle vehicle[3]={v1,v2,v3};
     bool running="true";
     int choice;
     while(running){
        showMenu();
        std::cin>>choice;

        switch(choice){
            case 1:
            {
              FleetVehicle v4(104,6.5f,150.0,'A',true,"Raj");  
              break;
            }
            case 2:
            {
                assignDriver(vehicle[0],"ram");
                break;
            }
            case 3:
            {
                refuelVehicle(vehicle[1],120.0);
                break;
            }
            case 4:
            {
               vehicle[0].updateStatus();
               break;
            }
            case 5:
            {
               vehicle[0].displayInfo();
               break;
            }
            case 6:
               {
                running=false;
                break;
               }
               default:
                cout<<"invalid choice"<<endl;
        }
     }
     return 0;
}