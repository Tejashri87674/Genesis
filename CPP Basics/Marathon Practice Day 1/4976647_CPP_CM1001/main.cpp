#include "Inventory.h"
#include<iostream>
#include<string>
using namespace std;
int main(){
    try{
    Inventory obj1("household",32,121);
    obj1.purchase(5);
    
    obj1.sale(2);
    }
    catch(const invalid_argument& msg){
        cout<<msg.what()<<endl;
    }
    try{
    Inventory arr[3]={
        {"Household",100,50111},{"Electronics",500,50112},
        {"Sports",300,50113}
    };
    
    Search(arr,3,50112);
    }
    catch(const invalid_argument& msg){
        cout<<msg.what();
    }
}