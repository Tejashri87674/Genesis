#include "4976647_MD12_Task1_Book.h"
#include<iostream>

Book::Book():
Book("Unknown","Unknown",0.0){}
 Book::Book(std::string title_,std::string author_,double price_):
 title(title_),author(author_),price(price_){}
 
void Book:: display(){
    std::cout<<" title: "<<title<<" author: "<<author<<" price: "<<price<<std::endl;
}

 std::string Book:: getTitle() const { return title; }

    double Book:: getPrice() const { return price; }

    std::string Book:: getAuthor() const { return author; }