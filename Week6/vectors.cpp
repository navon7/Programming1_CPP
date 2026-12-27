#include <iostream>
#include <vector>

// Week 6: Arrays and Vectors
// Storing a list of marks and calculating the average
int main() {
    int count;
    std::cout << "How many subjects do you have? ";
    std::cin >> count;

    std::vector<double> marks(count);
    double sum = 0;

    for(int i = 0; i < count; ++i) {
        std::cout << "Enter mark for subject " << (i + 1) << ": ";
        std::cin >> marks[i];
        sum += marks[i];
    }

    std::cout << "\nAverage mark: " << (sum / count) << std::endl;

    return 0;
}
