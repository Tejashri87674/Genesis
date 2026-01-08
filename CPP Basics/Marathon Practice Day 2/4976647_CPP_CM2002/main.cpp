#include "Inventory.h"
#include<iostream>
#include<string>
using namespace std;

int main(){
    try{
    Inventory inv("electronic",20,1);
   //purchase 10 item
   cout<<inv.purchase(10)<<endl;
   //sell 5 items
   cout<<inv.sale(5)<<endl;
   //remaining 25 items. now sale 30
   cout<<inv.sale(30)<<endl;
    }
    catch(const invalid_argument&e){
        cout<<e.what()<<endl;
    }
    try{
    Inventory arr[3]={
        Inventory ("electronic",20,1),Inventory("Household",15,2),
        Inventory("Medical",0,3)
    };
    Search(arr,3,1);//search for productcode 1
    Search(arr,3,99);//search for code 99 which is invalid
}
catch(const invalid_argument&e){
        cout<<e.what()<<endl;
    }
    return 0;
}