#include <iostream>
using namespace std;
int calculate(int, int, char);
double calculate(double, double, char);
double power(double base, int exp);
void total_calc();
void total_calc() {
    static int count = 0;
    count++;
    cout << "Total calculations: " << count << endl;
}
int calculate(int a, int b, char op) {
    switch(op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return (b != 0) ? a / b : 0;
    }
    return 0;
}
double calculate(double a, double b, char op) {
    switch(op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return (b != 0) ? a / b : 0;
    }
    return 0;
}
double power(double base, int exp) {
    if (exp == 0) return 1;
    return base * power(base, exp - 1);
}
int main() {
    cout << "10 + 5 = " << calculate(10, 5, '+') << endl;
    total_calc();
    cout << "10.5 - 3.2 = " << calculate(10.5, 3.2, '-') << endl;
    total_calc();
    cout << "2 ^ 8 = " << power(2, 8) << endl;
    total_calc();
    auto absDiff = [](int a, int b) {
        cout << "Absolute difference: " << abs(a - b) << endl;
    };
    absDiff(10, 5);
}