#include <iostream>
using namespace std;
int main() {
    int x = 4, y = 5;
    auto calc = [=]() {
        cout << "Sum: " << x + y << endl;
        cout << "Product: " << x * y << endl;
    };

    calc();
}