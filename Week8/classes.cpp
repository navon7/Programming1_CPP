#include <iostream>
#include <string>

// Week 8: Classes and Objects
class Student {
public:
    std::string name;
    int id;

    void display() {
        std::cout << "Student: " << name << " (ID: " << id << ")" << std::endl;
    }
};

int main() {
    Student s1;
    s1.name = "John Doe";
    s1.id = 101;
    s1.display();

    return 0;
}
