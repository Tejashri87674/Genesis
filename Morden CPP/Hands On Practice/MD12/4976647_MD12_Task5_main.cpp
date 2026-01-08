#include "4976647_MD12_Task5_Student.h"
#include<iostream>
#include<vector>
#include<memory>

int main(){
    auto students=createStudents();
    //reference wrapper
    std::reference_wrapper<std::vector<std::unique_ptr<Student>>>reference(students);
    int count=0;
    auto Lambda=[&](){
        for(const auto& s:reference.get()){
            if(s->getGrade()>50)
             count++;
        }
    };
    std::function<void()> dispatcher=Lambda;
    dispatcher();
    std::cout<<"Number of students with grade>50 are "<<count<<"\n";
    return 0;
}