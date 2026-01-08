#include "4976647_MD12_Task5_Refactored_Student.h"
#include <iostream>
#include <vector>
#include <memory>

Student::Student() : Student(0, "unknown", 0.0) {}

Student::Student(int id_, const std::string& name_, double grade_)
    : id(id_), name(name_),
      grade((grade_ >= 0.0 && grade_ <= 100.0) ? grade_ : 0.0) {}

void Student::display() const {
    std::cout << "ID: " << id
              << "  Name: " << name
              << "  Grade: " << grade << "\n";
}

double Student::getGrade() const { return grade; }
double& Student::getGrade() { return grade; }

std::vector<std::unique_ptr<Student>> createStudents() {
    std::vector<std::unique_ptr<Student>> students;
    students.reserve(3); // optimization

    students.emplace_back(std::make_unique<Student>(1, "st1", 45));
    students.emplace_back(std::make_unique<Student>(2, "st2", 75));
    students.emplace_back(std::make_unique<Student>(3, "st3", 85));

    return students;
}
