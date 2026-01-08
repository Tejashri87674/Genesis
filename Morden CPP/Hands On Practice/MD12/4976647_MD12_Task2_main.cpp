#include "4976647_MD12_Task2_Shelf.h"
#include<iostream>
#include<vector>
int main(){
    Shelf shelf("My shelf");
    std::shared_ptr<Book>b1=std::make_shared<Book>("book1","author1",100.0);
 std::shared_ptr<Book>b2=std::make_shared<Book>("book2","author2",200.0);
 shelf.addBook(b1);
 shelf.addBook(b2);
 std::cout<<shelf<<std::endl;
 return 0;

}