#include <iostream>
using namespace std;
void printType(int x) {
    cout << "Integer\n";
}
void printType(double x) {
    cout << "Double\n";
}
void printType(char x) {
    cout << "Char\n";
}
void printType(string x) {
    cout << "String\n";
}
int main() {
    printType(5);
    printType(5.5);
    printType('A');
    printType("Hello");
}