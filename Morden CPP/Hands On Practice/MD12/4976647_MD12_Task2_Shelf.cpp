#include "4976647_MD12_Task2_Shelf.h"
#include<iostream>
#include<vector>

Shelf::Shelf(std::string shelfName_):shelfName(shelfName_){}
void Shelf::addBook(std::shared_ptr<Book>book){
    books.push_back(book);
}
std::ostream &operator<<(std::ostream &os, const Shelf &shelf) {
    os << "shelfName: " << shelf.shelfName<<"\n";
     os  << " books:\n ";
     for(const auto& b:shelf.books) {
        os<<b->getTitle()<<"\n";
        os<<b->getAuthor()<<"\n";
        os<<b->getPrice()<<"\n";

     }
    return os;
}