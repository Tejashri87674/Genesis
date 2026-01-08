#include "4976647_MD12_Task5_Refactored_Student.h"
#include <iostream>
#include <vector>
#include <functional>

int main() {
    auto students = createStudents();

    // Wrap vector using reference_wrapper
    std::reference_wrapper<std::vector<std::unique_ptr<Student>>> ref(students);

    int count = 0;

    // Lambda to count >50 grades
    std::function<void()> dispatcher = [&]() {
        for (const auto& s : ref.get()) {
            if (s->getGrade() > 50)
                count++;
        }
    };

    dispatcher();

    std::cout << "Number of students with grade > 50: " << count << "\n";

    return 0;
}
