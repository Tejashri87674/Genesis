#ifndef INC_4976647_MD12_TASK3_PRODUCT_H
#define INC_4976647_MD12_TASK3_PRODUCT_H
#include<iostream>

class Product{
    int id;
    std::string name;
    double price;
    public:
    Product();
    Product(int id_,const std::string& name_,double price_);
    Product(const Product&)=delete;
    Product& operator=(const Product&)=delete;
    Product(Product&&);
    Product& operator=(Product&&);
    void display();

};


#endif // INC_4976647_MD12_TASK3_PRODUCT_H
