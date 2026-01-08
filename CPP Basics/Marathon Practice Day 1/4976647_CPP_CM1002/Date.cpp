#include "Date.h"
#include<iostream>
using namespace std;

Date::Date(){
    m_day=0;
    m_month=0;
    m_year=0;
}
Date::Date(unsigned int day, unsigned int month, unsigned int year) {

    m_month = month;
    m_year = year;
    m_day = checkDay(static_cast<int>(day));
}
int Date::checkDay(int testday){
    
    int maxDay=31;
     if (m_month == 4 || m_month == 6 || m_month == 9 || m_month == 11)
        maxDay = 30;
    else if (m_month == 2) {
        if ((m_year % 4 == 0 && m_year % 100 != 0) || (m_year % 400 == 0))
            maxDay = 29;
        else
            maxDay = 28;
    }

    if (testday >= 1 && testday <= maxDay)
    {
        return testday;
    }
    else{
        throw std::invalid_argument("invalid test day\n");
    }
}
void Date::print(){
    cout<<"date: "<<m_day<<"-"<<m_month<<"-"<<m_year<<endl;
}
Exam::Exam(int examcode,Examtype type,unsigned int day,unsigned int month,unsigned int year):m_exam_code(examcode),examtype(type),exam_date(day,month,year){}
Examtype Exam::getExamtype()const{
    return examtype;
}
void Exam::display(){
    cout<<"Exam code: "<<m_exam_code<<endl;
    cout<<"Exam type: ";
    switch (getExamtype()){
        case 0:
        cout<<"ONLINE"<<endl;
        break;
        case 1:
        cout<<"OFFLINE"<<endl;
    }
    
    exam_date.print();
}
