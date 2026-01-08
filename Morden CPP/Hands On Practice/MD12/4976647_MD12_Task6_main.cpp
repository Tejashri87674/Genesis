#include "4976647_MD12_Task5_Student.h"
#include<iostream>
#include<vector>
#include<memory>

//Global functions

void increaseGrade(Student& s){
    s.getGrade()=std::min(100.0,s.getGrade()+5);
}
void decreaseGrade(Student& s){
    s.getGrade()=std::max(0.0,s.getGrade()-5);
}
void recalculateGrades(std::vector<std::unique_ptr<Student>>& students,std::function<void(Student&)>rule){
    for(auto&s:students)
       rule(*s);
}
void findAverageGrade(const std::vector<std::unique_ptr<Student>>& students){
    double total=0;
    for(auto& s:students){
        total+=s->getGrade();
        
    }
    double avg=total/students.size();
        std::cout<<"average grade "<<avg<<"\n";
}
int main(){
    //students vector
    auto students=createStudents();
    std::function<void(Student&)>rule=[](Student& s){
        if(s.getGrade()<50)
        {
         increaseGrade(s);
        }
        else 
        {
          decreaseGrade(s);
        }
    };
    //recalculate the grades
    recalculateGrades(students,rule);

    std::cout<<"updated students grades\n";
    for(auto& s:students){
        s->display();
    }
    findAverageGrade(students);
    return 0;
}