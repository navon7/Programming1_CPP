#include <iostream>
#include <vector>
#include <algorithm>

// Week 11: Standard Template Library (STL) - Using Vectors and Algorithms
int main() {
    std::vector<int> numbers = {5, 2, 9, 1, 5, 6};

    // Sorting using STL algorithm
    std::sort(numbers.begin(), numbers.end());

    std::cout << "Sorted numbers: ";
    for(int n : numbers) {
        std::cout << n << " ";
    }
    std::cout << std::endl;

    return 0;
}
