#ifndef INC_4976647_MD12_TASK5_STUDENT_H
#define INC_4976647_MD12_TASK5_STUDENT_H
#include<iostream>
#include<vector>
#include<memory>
class Student{
    int id;
    std::string  name;
    double grade;
    public:
    Student();
    Student(int id_,std::string name_,double grade_);
    void display();

    double getGrade() const;
    double& getGrade();

    
};
    std::vector<std::unique_ptr<Student>> createStudents();

#endif // INC_4976647_MD12_TASK5_STUDENT_H
