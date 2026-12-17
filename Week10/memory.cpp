#include <iostream>

// Week 10: Dynamic Memory Allocation (The 'new' and 'delete' keywords)
int main() {
    int* ptr = new int; // Allocate memory dynamically
    *ptr = 42;
    
    std::cout << "Value stored in dynamic memory: " << *ptr << std::endl;
    
    delete ptr; // Free the memory to prevent leaks
    ptr = nullptr; // Safety first!

    return 0;
}
