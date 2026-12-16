#include <iostream>
#include <fstream>

// Week 9: File Handling
int main() {
    // Write to file
    std::ofstream outFile("data.txt");
    outFile << "Hello from C++ File Handling!" << std::endl;
    outFile.close();

    // Read from file
    std::string line;
    std::ifstream inFile("data.txt");
    if (inFile.is_open()) {
        while (getline(inFile, line)) {
            std::cout << line << std::endl;
        }
        inFile.close();
    }
    return 0;
}
