#include "4976647_MD12_Task4_Product.h"
#include<iostream>

   Product:: Product():
   id(0),name(""),price(1.0){}
   Product::  Product(int id_,const std::string& name_,double price_):
   id(id_),name(std::move(name_)),price(price_>0?price_:1.0){}

   // Product(Product&)=delete;
   // Product& operator=(Product&)=delete;
   Product:: Product(Product&& other){
       id=other.id;
       name=other.name;
       price=other.price;
   }
Product& Product:: operator=(Product&& other){
    if(this!=&other){
        id=other.id;
        name=other.name;
        price=other.price;
    }
    return *this;
   }
    void Product:: display(){
        std::cout<<"id "<<id<<" name "<<name<<" price "<<price<<std::endl;
    }

     double Product:: getPrice() const { return price; }
 