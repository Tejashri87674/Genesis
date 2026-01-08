#ifndef INVENTORY_H
#define INVENTORY_H
#include<string>
class Inventory{
    std::string description_of_product;
    int balance_stock;
    int productcode;
    public:
    Inventory();
    Inventory(std::string productDesc_,int balanceStock_,int productCode_);
    int purchase(int quantity);
    int sale(int quantity);
    void display();
    int getProductCode() const;

};
//GLOBAL FUNCTION
void Search(Inventory arr[],int size,int productcode);
#endif