#include "Inventory.h"
#include<iostream>
#include<string>
using namespace std;

//DEFAULT CONSTRUCTOR
Inventory::Inventory(){
    this->description_of_product="";
    this->balance_stock=20;
    this->productcode=0;
}
//PARAMETERIZED CONSTRUCTOR
Inventory::Inventory(std::string productDesc_,int balanceStock_,int productCode_):description_of_product(productDesc_),balance_stock(balanceStock_),productcode(productCode_){}
int Inventory::purchase(int quantity){
    balance_stock+=quantity;
    return balance_stock;
}
int Inventory::sale(int quantity){
    balance_stock-=quantity;
    if(balance_stock<20){
        throw invalid_argument("Low stock level\n");
    } 
    return balance_stock;
}
int Inventory::getProductCode()const{
    return productcode;
}
//FUNCTION TO DISPLAY DETAILS OF PRODUCT
void Inventory::display(){
  cout<<"product description: "<<description_of_product<<endl;
        cout<<"balance stock: "<<balance_stock<<endl;
        cout<<"product code: "<<productcode<<endl;
}
void Search(Inventory arr[],int size,int productcode){
    bool find=false;
    for(int i=0;i<size;i++){
        if(arr[i].getProductCode()==productcode)
           {
            find=true;
            arr[i].display();
            break;
           }
    }
    
    if(!find){
        throw invalid_argument("product not found\n");
    }
}