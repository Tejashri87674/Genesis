#ifndef SHELF_H
#define SHELF_H
#include<iostream>
#include "Book.h"

class Shelf{
    std::string m_shelfID;
    Book* books[10];
    int m_bookCount;
public:
Shelf(std::string shelfID):m_shelfID(shelfID),m_bookCount(0){}
 Shelf& operator+=(Book* b){
    if(m_bookCount<10){
        books[m_bookCount++]=b;
    }
    else{
        std::cout<<m_shelfID<<" :shelf is full"<<"\n";

    }
    return *this;
 }
 
};