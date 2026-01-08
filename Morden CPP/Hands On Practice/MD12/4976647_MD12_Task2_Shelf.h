#ifndef INC_4976647_MD12_TASK2_SHELF_H
#define INC_4976647_MD12_TASK2_SHELF_H
#include "4976647_MD12_Task1_Book.h"
#include<iostream>
#include<vector>
#include<memory>

class Shelf{
    std::string shelfName;
    std::vector<std::shared_ptr<Book>>books;
    public:
    Shelf(std::string shelfName_);
    void addBook(std::shared_ptr<Book>book);

    friend std::ostream &operator<<(std::ostream &os, const Shelf &shelf);
    

};



#endif // INC_4976647_MD12_TASK2_SHELF_H
