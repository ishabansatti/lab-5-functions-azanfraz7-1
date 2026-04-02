#include <iostream>
using namespace std;
int multiply(const int &a, const int &b) {
    return a * b;
}

int main() {
    cout << "Product: " << multiply(4, 5) << endl;
}