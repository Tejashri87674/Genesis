#ifndef LIBRARY_H
#define LIBRARY_H
#include<iostream>
#include<string>

class Book{
    
    std::string m_title;
    std::string m_author;
    int m_pages;
    public:
    Book(std::string title,std::string author,int pages):
    m_title(title),m_author(author),m_pages(pages){}
    void display(){
        std::cout<<"Title: "<<m_title<<"\n";
        std::cout<<"Author: "<<m_author<<"\n";
        std::cout<<"pages: "<<m_pages<<"\n";

    }
    std::string getTitle()const{
        return m_title;
    }
    std::string getAuthor()const{
        return m_author;
    }
    int getPages()const{
        return m_pages;
    }


};

#endif
