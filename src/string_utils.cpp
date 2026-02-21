#include <iostream>
#include <string>

#include "../include/string_utils.h"

namespace string_utils {
    /*reads a target length and input line, copies exactly that many
     characters into a fixed C-style buffer, and prints the result.*/
    bool runStringOption() {
        int length;
        std::cout << "Enter string length:" << std::endl;
        std::cin >> length;

        if (length < 0 || length >= 20) {
            std::cout << "Error: length must be less than 20" << std::endl;
            return false;
        }

        std::cin.ignore();
        std::string input_string;
        std::cout << "Enter string:" << std::endl;
        std::getline(std::cin, input_string);

        char c_string[20];
        for (int i = 0; i < length; ++i) {
            c_string[i] = input_string[i];
        }
        c_string[length] = '\0';

        std::cout << "C-style string: " << c_string << std::endl;
        return true;
    }
}
