#include <iostream>
class Rectangle {
public:
    double length;
    double width;
    Rectangle(double l, double w) : length(l), width(w) {}
    double getArea() const {
        return length * width;
    }
};
void compare(Rectangle a, Rectangle b) {
    double areaA = a.getArea();
    double areaB = b.getArea();
    if (areaA > areaB) {
        std::cout << "Rectangle 1 is larger." << std::endl;
    } else if (areaB > areaA) {
        std::cout << "Rectangle 2 is larger." << std::endl;
    } else {
        std::cout << "Both rectangles have the same area." << std::endl;
    }
}
int main() {
    Rectangle r1(10.0, 5.0);
    Rectangle r2(4.0, 15.0);
    compare(r1, r2);
    return 0;
}
