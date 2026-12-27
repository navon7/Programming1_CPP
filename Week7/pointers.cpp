#include <iostream>

// Week 7: Pointers
// Continuing from Week 6 vectors.

int main() {
    int value = 42;
    int* ptr = &value;

    std::cout << "Value: " << value << std::endl;
    std::cout << "Address: " << ptr << std::endl;
    std::cout << "Value via pointer: " << *ptr << std::endl;

    return 0;
}
