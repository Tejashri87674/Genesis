#include "4976647_MD12_Task5_Student.h"
#include<iostream>
#include<vector>
#include<memory>

Student:: Student():Student(0,"unknown",0.0){}
 Student::Student(int id_,std::string name_,double grade_):
 id(id_),name(name_),grade((grade_>=0 && grade<=100)?grade_:0.0){}
    void Student:: display(){
        std::cout<<"id "<<id<<" name "<<name<<" grade "<<grade<<std::endl;
    }

double Student:: getGrade() const { return grade; }
double& Student:: getGrade() { return grade; }

    std::vector<std::unique_ptr<Student>> createStudents(){
        std::vector<std::unique_ptr<Student>> students;
        students.emplace_back(std::make_unique<Student>(1,"st1",45));
        students.emplace_back(std::make_unique<Student>(2,"st2",75));
        students.emplace_back(std::make_unique<Student>(3,"st3",85));
       return students;
    }