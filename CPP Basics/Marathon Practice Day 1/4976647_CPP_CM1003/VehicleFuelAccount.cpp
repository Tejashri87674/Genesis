#include "VehicleFuelAccount.h"
#include<iostream>
#include<string>
using namespace std;


VehicleFuelAccount:: VehicleFuelAccount(double fuelBalance):m_fuelBalance(fuelBalance){}
 double VehicleFuelAccount:: s_fleetEfficiencyRate=0;
    double VehicleFuelAccount:: calculateMonthlyBonus(){
    double bonus = (m_fuelBalance * s_fleetEfficiencyRate) / 100.0;
    m_fuelBalance += bonus;
    return bonus;
    }
     
   double VehicleFuelAccount:: modifyEfficiencyRate(double newRate){
        s_fleetEfficiencyRate=newRate;
    
    }
    void VehicleFuelAccount:: display(){
        cout<<m_fuelBalance<<endl;
    }
    double VehicleFuelAccount:: getFuelBalance() const{
       return m_fuelBalance;
    }
    void applyBonusToFleet(VehicleFuelAccount* arr[],int size){
         for(int i=0;i<size;i++){
            arr[i]->calculateMonthlyBonus();
         }
    }
double getTotalFleetFuel(VehicleFuelAccount* arr[],int size){
    double totalFleetFuel=0;
    for(int i=0;i<size;i++){
        totalFleetFuel+=arr[i]->getFuelBalance();
    }
    return totalFleetFuel;
}