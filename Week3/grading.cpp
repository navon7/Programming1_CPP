#include <iostream>

int main() {
    // Week 3: Control Structures
    int score;
    std::cout << "Enter your grade: ";
    std::cin >> score;

    if (score >= 50) {
        std::cout << "You passed!" << std::endl;
    } else {
        std::cout << "You failed. Keep trying!" << std::endl;
    }
    return 0;
}
