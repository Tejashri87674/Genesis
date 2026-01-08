#include "4976647_MD12_Task3_Product.h"
#include<iostream>
int main(){
    Product p1;
    Product p2(1,"TV",20000.0);
    p1.display();
    p2.display();
    Product p3(std::move(p2));
    p3.display();
    Product p4=std::move(p3);
    p4.display();
   // Product p5(p4);
    
return 0; 
}