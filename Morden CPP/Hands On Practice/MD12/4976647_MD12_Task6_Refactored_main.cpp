#include "4976647_MD12_Task5_Refactored_Student.h"
#include <iostream>
#include <vector>
#include <memory>
#include <algorithm>

// ---------------- Global Functions ---------------- //

inline void increaseGrade(Student& s) {
    s.getGrade() = std::min(100.0, s.getGrade() + 5);
}

inline void decreaseGrade(Student& s) {
    s.getGrade() = std::max(0.0, s.getGrade() - 5);
}

// Use template to avoid std::function overhead
template <typename Rule>
void recalculateGrades(std::vector<std::unique_ptr<Student>>& students, Rule rule) {
    for (auto& s : students)
        rule(*s);
}

void findAverageGrade(const std::vector<std::unique_ptr<Student>>& students) {
    double total = 0.0;

    for (const auto& s : students)
        total += s->getGrade();

    if (!students.empty())
        std::cout << "Average grade: " << (total / students.size()) << "\n";
    else
        std::cout << "No students available.\n";
}

// ----------------------- main ----------------------- //

int main() {
    auto students = createStudents();

    // Rule to adjust grades
    auto rule = [](Student& s) {
        (s.getGrade() < 50) ? increaseGrade(s) : decreaseGrade(s);
    };

    // Apply rule
    recalculateGrades(students, rule);

    // Print updated grades
    std::cout << "Updated student grades:\n";
    for (const auto& s : students)
        s->display();

    // Print average grade
    findAverageGrade(students);

    return 0;
}
