#include <iostream>
#include <cmath>
#include <limits>
using namespace std;

int main() {
    double number1 = 0.0;
    double number2 = 0.0;
    char operation = '\0';

    cout << "Simple Calculator\n";
    cout << "Available operations: +  -  *  /  ^\n";
    cout << "Enter an operation: ";
    cin >> operation;

    if (operation == '^') {
        cout << "Enter base: ";
        cin >> number1;
        cout << "Enter exponent: ";
        cin >> number2;
    } else {
        cout << "Enter first number: ";
        cin >> number1;
        cout << "Enter second number: ";
        cin >> number2;
    }

    double result = 0.0;
    bool valid = true;

    switch (operation) {
        case '+':
            result = number1 + number2;
            break;
        case '-':
            result = number1 - number2;
            break;
        case '*':
            result = number1 * number2;
            break;
        case '/':
            if (number2 == 0) {
                cout << "Error: Division by zero is not allowed.\n";
                valid = false;
            } else {
                result = number1 / number2;
            }
            break;
        case '^':
            result = pow(number1, number2);
            break;
        default:
            cout << "Error: Unsupported operation. Use +, -, *, /, or ^." << endl;
            valid = false;
            break;
    }

    if (valid) {
        cout << "Result: " << result << endl;
    }

    return 0;
}
