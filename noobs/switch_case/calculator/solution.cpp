#include <iostream>
using namespace std;

int calculator(int a, int b, char op) {
    switch(op) {
        case '+':
            return a + b;

        case '-':
            return a - b;

        case '*':
            return a * b;

        case '/':
            return a / b;

        case '%':
            return a % b;

        default:
            cout << "Invalid operator";
            return 0;
    }
}

int main() {
    int a, b;
    char op;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter operator (+, -, *, /, %): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> b;

    int result = calculator(a, b, op);

    cout << "Result = " << result;

    return 0;
}