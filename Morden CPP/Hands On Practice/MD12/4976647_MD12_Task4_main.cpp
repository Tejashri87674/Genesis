#include "4976647_MD12_Task4_Product.h"
#include<iostream>
#include<vector>

std::vector<std::unique_ptr<Product>> createCatalog(){
        std::vector<std::unique_ptr<Product>> products;
        products.emplace_back(new Product(1,"p1",2000.0));
        products.emplace_back(new Product(2,"p2",3000.0));
        products.emplace_back(new Product(3,"p3",1000.0));
        return products;
    }
int main(){
   std::vector<std::unique_ptr<Product>> catalog=  createCatalog();
   for(auto& p:catalog){
    p->display();
   }
   auto countProduct=[](std::vector<std::unique_ptr<Product>> &catalog){
       int count=0;
       for(auto& p:catalog){
        if(p->getPrice()>1000)
         count++;
       }
       std::cout<<"count of price above 1000 is "<<count<<std::endl;
   };
   double threshold=500.0;
   auto lambda=[threshold](std::vector<std::unique_ptr<Product>> &catalog){
           for(auto& p:catalog){
            if(p->getPrice()>threshold){
                p->display();
            }
           }
   };
 
    countProduct(catalog);
    lambda(catalog);
 return 0;

}