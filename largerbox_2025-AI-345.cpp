#include <iostream>
using namespace std;
class Box {
public:
    int l, b, h;
    Box(int length, int breadth, int height) : l(length), b(breadth), h(height) {}
    long long calculateVolume() const { return (long long)l * b * h; }
};
Box largerBox(Box a, Box b) {
    return (a.calculateVolume() > b.calculateVolume()) ? a : b;
}
int main() {
    Box b1(10, 5, 2);
    Box b2(4, 4, 4);
    Box result = largerBox(b1, b2);
    cout << "Larger Box: " << result.l << "x" << result.b << "x" << result.h << endl;
    return 0;
}
