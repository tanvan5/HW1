#include <iostream>

#include "../include/do_while_count_utils.h"

namespace do_while_count_utils {
    void runDoWhileCount() {
        int user_input;

        do {
            std::cout << "Enter a number between 1 and 5:" << std::endl;
            std::cin >> user_input;
        } while (user_input < 1 || user_input > 5);

        int values[] = {1, 2, 3, 4, 5};
        for (int value : values) {
            std::cout << "Value: " << value << std::endl;
            if (value == user_input) {
                break;
            }
        }
    }
}
