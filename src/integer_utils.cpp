#include <iostream>

#include "../include/integer_utils.h"

namespace integer_utils {
    void runIntegerOption() {
        int first_integer;
        int second_integer;
        std::cout << "Enter first integer:" << std::endl;
        std::cin >> first_integer;
        std::cout << "Enter second integer:" << std::endl;
        std::cin >> second_integer;

        if (second_integer == 0) {
            std::cout << "Error: division by zero" << std::endl;
            return;
        }

        int quotient = first_integer / second_integer;
        std::cout << "Result: " << quotient << std::endl;
        //post-increment prints the current value, then increments it.
        std::cout << "After post-increment: " << first_integer++ << std::endl;
        std::cout << "After pre-increment: " << ++first_integer << std::endl;
    }
}
