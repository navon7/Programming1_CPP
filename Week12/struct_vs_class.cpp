#include <iostream>
#include <string>

// Week 12: Structs vs. Classes
// A struct is typically for data, a class is for data + methods
struct Point {
    int x, y;
};

class Rectangle {
private:
    int width, height;
public:
    Rectangle(int w, int h) : width(w), height(h) {}
    int area() { return width * height; }
};

int main() {
    Point p = {10, 20};
    std::cout << "Point: (" << p.x << ", " << p.y << ")" << std::endl;

    Rectangle rect(5, 10);
    std::cout << "Rectangle Area: " << rect.area() << std::endl;

    return 0;
}
