#ifndef INC_4976647_MD12_TASK1_BOOK_H
#define INC_4976647_MD12_TASK1_BOOK_H
#include<iostream>
class Book{
    std::string title;
    std::string author;
    double price;
    public:
    Book();
    Book(std::string title_,std::string author_,double price_);
    void display();

    std::string getTitle() const ;

    double getPrice() const;

    std::string getAuthor() const;
    
};

#endif // INC_4976647_MD12_TASK1_BOOK_H
