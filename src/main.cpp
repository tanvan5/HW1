#include <iostream>
#include <limits>

#include "../include/do_while_count_utils.h"
#include "../include/grade_utils.h"
#include "../include/integer_utils.h"
#include "../include/string_utils.h"
#include "../include/while_count_utils.h"

int main() {
    while (true) {
        std::cout << "1. Integer operations" << std::endl;
        std::cout << "2. Character arrays and C-style strings" << std::endl;
        std::cout << "3. Grade evaluation" << std::endl;
        std::cout << "4. While-loop counting" << std::endl;
        std::cout << "5. Do-while and range-based for counting" << std::endl;
        std::cout << "6. Quit" << std::endl;

        int user_option;
        if (!(std::cin >> user_option)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        switch (user_option) {
            case 1:
                integer_utils::runIntegerOption();
                break;
            case 2:
                if (!string_utils::runStringOption()) {
                    return 1;
                }
                break;
            case 3:
                if (grade_utils::calculateGrade() < 0) {
                    return 1;
                }
                break;
            case 4:
                while_count_utils::runWhileCount();
                break;
            case 5:
                do_while_count_utils::runDoWhileCount();
                break;
            case 6:
                std::cout << "Goodbye!" << std::endl;
                return 0;
            default:
                break;
        }
    }
}
