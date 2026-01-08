#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <vector>
#include <memory>

class Student {
    int id;
    std::string name;
    double grade;

public:
    Student();
    Student(int id_, const std::string& name_, double grade_);

    void display() const;

    double getGrade() const;
    double& getGrade();
};

// Factory function
std::vector<std::unique_ptr<Student>> createStudents();

#endif
