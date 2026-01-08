#include "VehicleFuelAccount.h"
#include<iostream>
#include<string>
using namespace std;
int main(){
    VehicleFuelAccount* obj1= new VehicleFuelAccount(2000.00);
      VehicleFuelAccount* obj2= new VehicleFuelAccount(3000.00);
        VehicleFuelAccount* obj3= new VehicleFuelAccount(2500.00);
        VehicleFuelAccount* arr[3]={obj1,obj2,obj3};
   VehicleFuelAccount:: modifyEfficiencyRate(3);
   cout<<"apply bonus to fleet\n";
   applyBonusToFleet(arr,3);
   for(int i=0;i<3;i++){
    arr[i]->display();
   }
   cout<<"total fleet fuel\n"<<endl;
  cout<<getTotalFleetFuel(arr,3);
   VehicleFuelAccount:: modifyEfficiencyRate(4);
cout<<"apply bonus to fleet\n";
   applyBonusToFleet(arr,3);
   for(int i=0;i<3;i++){
arr[i]->display();
   }
   cout<<"total fleet fuel\n"<<endl;
  cout<<getTotalFleetFuel(arr,3);
  
for(int i=0;i<3;i++){
 delete arr[i];
 arr[i]=nullptr;
}
return 0;


}