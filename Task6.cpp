#include <iostream>
using namespace std;
int main() {
    int counter = 0;
    auto inc = [&]() {
        counter++;
        cout << "Counter: " << counter << endl;
    };
    inc();
    inc();
    inc();
}