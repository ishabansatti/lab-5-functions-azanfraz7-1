#include <iostream>
using namespace std;

void swapit(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 5, y = 10;
    cout << "Before: " << x << " " << y << endl;
    swapit(x, y);
    cout << "After: " << x << " " << y << endl;
}