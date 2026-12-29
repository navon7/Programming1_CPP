#include <iostream>
#include <string>

// Programming 1 & 2 Course Review: OOP Principles

class Student {
private:
    std::string name;
    int studentID;

public:
    Student(std::string n, int id) : name(n), studentID(id) {}

    void displayInfo() const {
        std::cout << "Student: " << name << " (ID: " << studentID << ")" << std::endl;
    }
};

class Course {
protected:
    std::string courseName;

public:
    Course(std::string name) : courseName(name) {}
    virtual void syllabus() = 0; // Pure virtual function for abstraction
};

class ProgrammingCourse : public Course {
public:
    ProgrammingCourse(std::string name) : Course(name) {}

    void syllabus() override {
        std::cout << "Syllabus for " << courseName << ": C++ Fundamentals, Pointers, Memory Management, and OOP." << std::endl;
    }
};

int main() {
    Student s("Navon", 2026001);
    s.displayInfo();

    ProgrammingCourse p1("Programming I & II");
    p1.syllabus();

    return 0;
}
