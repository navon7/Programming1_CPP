#include <iostream>

// Week 5: Loops (For and While)
// Calculating the sum of numbers up to N and printing a multiplication table
int main() {
    int n;
    std::cout << "Enter a positive integer: ";
    std::cin >> n;

    // Using a for loop to calculate sum
    int sum = 0;
    for(int i = 1; i <= n; ++i) {
        sum += i;
    }
    std::cout << "Sum of first " << n << " numbers is: " << sum << std::endl;

    // Using a while loop to print a multiplication table for the number
    std::cout << "\nMultiplication table for " << n << ":" << std::endl;
    int i = 1;
    while(i <= 10) {
        std::cout << n << " x " << i << " = " << (n * i) << std::endl;
        i++;
    }

    return 0;
}
