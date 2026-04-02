#include <iostream>
using namespace std;
int area(int side) {
    return side * side;
}
int area(int length, int width) {
    return length * width;
}
double area(double radius) {
    return 3.14159 * radius * radius;
}
int main() {
    cout << area(5) << endl;
    cout << area(4, 6) << endl;
    cout << area(2.5) << endl;
}