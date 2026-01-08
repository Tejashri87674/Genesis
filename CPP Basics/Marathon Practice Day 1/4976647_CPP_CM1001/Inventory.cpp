#include "Inventory.h"
#include<iostream>
#include<string>
using namespace std;


  Inventory::Inventory()
  {
    m_description_of_product="";
    m_balance_stock=40;
    m_productcode=0;
  }
   Inventory::Inventory(std::string descriofproduct,int balancestock,int productcode):m_description_of_product(descriofproduct),m_balance_stock(balancestock),m_productcode(productcode){}

   
    int Inventory:: purchase(int quantity){
      m_balance_stock+=quantity;
      return m_balance_stock;
    };
    int Inventory:: sale(int quantity){
      m_balance_stock-=quantity;
      if(m_balance_stock<20){
        throw std::invalid_argument("Low stock level\n");
      }
      return m_balance_stock;
    }
    void Inventory::display(){
      cout<<m_description_of_product<<endl;
     cout<<m_balance_stock<<endl;
     cout<<m_productcode<<endl;
    }
    int Inventory::getProductCode()const{
      return m_productcode;
    }
    void Search(Inventory arr[],int size, int code){
    bool found=false;
      for( int i=0;i<size;i++){
        
      if(arr[i].getProductCode() == code){
        arr[i].display();
        found=true;
        break;
      }
    }
    if(!found){
      throw std::invalid_argument("product not found\n");
    }
  }
    
