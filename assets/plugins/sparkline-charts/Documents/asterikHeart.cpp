#include <iostream>

int main() {
    int height = 10; // Adjust the height of the heart
    int width = 16;  // Adjust the width of the heart

    for (int i = height / 2; i <= height; i += 2) {
        for (int j = 1; j < height - i; j += 2) {
            std::cout << " ";
        }

        for (int j = 1; j <= i; j++) {
            std::cout << "*";
        }

        for (int j = 1; j <= height - i; j++) {
            std::cout << " ";
        }

        for (int j = 1; j <= i; j++) {
            std::cout << "*";
        }

        std::cout << std::endl;
    }

    for (int i = height; i >= 1; i--) {
        for (int j = i; j < height; j++) {
            std::cout << " ";
        }

        for (int j = 1; j <= (2 * i) - 1; j++) {
            std::cout << "*";
        }

        std::cout << std::endl;
    }

    return 0;
}

