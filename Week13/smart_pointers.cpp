/*
 * Smart Pointers Exercise
 * Week 13
 */
#include <iostream>
#include <memory>

int main() {
    auto p = std::make_unique<int>(42);
    std::cout << "Value: " << *p << std::endl;
    return 0;
}
