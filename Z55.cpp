#include <iostream>

int main() {
    int n = 3; // Size of one wing's base/height
    // Upper part
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= i; ++j) std::cout << "* ";
        for (int k = 1; k <= 2 * (n - i); ++k) std::cout << "  ";
        for (int j = 1; j <= i; ++j) std::cout << "* ";
        std::cout << std::endl;
    }
    // Lower part
    for (int i = n - 1; i >= 1; --i) {
        for (int j = 1; j <= i; ++j) std::cout << "* ";
        for (int k = 1; k <= 2 * (n - i); ++k) std::cout << "  ";
        for (int j = 1; j <= i; ++j) std::cout << "* ";
        std::cout << std::endl;
    }