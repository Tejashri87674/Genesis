#ifndef INC_4976647_MD12_TASK4_PRODUCT_H
#define INC_4976647_MD12_TASK4_PRODUCT_H
#include<iostream>
#include<vector>
#include<memory>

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
    std::vector<std::unique_ptr<Product>> createCatalog();

    double getPrice() const;

};


#endif // INC_4976647_MD12_TASK4_PRODUCT_H
