#include <cctype>
#include <iostream>

#include "../include/grade_utils.h"

namespace grade_utils {
    double calculateGrade() {
        char student_type;
        double numeric_grade;

        std::cout << "Enter student type (U for undergrad, G for grad):" << std::endl;
        std::cin >> student_type;
        std::cout << "Enter numeric grade:" << std::endl;
        std::cin >> numeric_grade;
        //:::

        if (numeric_grade < 0 || numeric_grade > 100) {
            std::cout << "Invalid grade" << std::endl;
            return -1;
        }

        char normalized_type = static_cast<char>(std::toupper(static_cast<unsigned char>(student_type)));
        bool is_pass = false;

        if (normalized_type == 'U') {
            is_pass = numeric_grade >= 60;
        } else {
            is_pass = numeric_grade >= 70;
        }

        if (is_pass) {
            std::cout << "Status: Pass" << std::endl;
        } else {
            std::cout << "Status: Fail" << std::endl;
        }

        return numeric_grade;
    }
}
