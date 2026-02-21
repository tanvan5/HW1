#include <iostream>

#include "../include/while_count_utils.h"

namespace while_count_utils {
    void runWhileCount() {
        int target_number;
        std::cout << "Enter a number to count to:" << std::endl;
        std::cin >> target_number;

        while (target_number > 10) {
            std::cout << "I'm programmed to only count up to 10!" << std::endl;
            std::cout << "Enter a number to count to:" << std::endl;
            std::cin >> target_number;
        }

        int current = 1;
        while (current <= target_number) {
            if (current == 5) {
                ++current;
                continue;
            }
            std::cout << current << std::endl;
            if (current == target_number) {
                break;
            }
            ++current;
        }
    }
}
