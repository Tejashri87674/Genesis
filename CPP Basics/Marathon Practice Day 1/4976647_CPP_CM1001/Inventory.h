#ifndef INVENTORY_H
#define INVENTORY_H
#include<string>
class Inventory{
    private:
    std::string m_description_of_product;
    int m_balance_stock;
    int m_productcode;
    public:
    Inventory();
    Inventory(std::string descriofproduct,int balancestock,int productcode);
    int purchase(int quantity);
    int sale(int quantity);
    void display();
    int getProductCode()const;
};
void Search(Inventory arr[],int size,int code);

#endif