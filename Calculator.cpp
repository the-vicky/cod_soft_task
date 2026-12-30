#include <iostream>
#include <limits>
using namespace std;

int main()
{
    double num1, num2;
    char operation;

    cout << "Enter first number: ";
    if (!(cin >> num1)) {
        cerr << "Error: Please enter a valid number.\n";
        return 1;
    }

    cout << "Enter operator (+, -, *, /): ";
    if (!(cin >> operation)) {
        cerr << "Error: Please enter a valid operator.\n";
        return 1;
    }

    cout << "Enter second number: ";
    if (!(cin >> num2)) {
        cerr << "Error: Please enter a valid number.\n";
        return 1;
    }

    switch (operation)
    {
        case '+': cout << "Result: " << num1 + num2 << '\n'; break;
        case '-': cout << "Result: " << num1 - num2 << '\n'; break;
        case '*': cout << "Result: " << num1 * num2 << '\n'; break;
        case '/':
            if (num2 == 0) {
                cerr << "Error: Division by zero is not allowed.\n";
                return 1;
            }
            cout << "Result: " << num1 / num2 << '\n';
            break;
        default:
            cerr << "Error: Invalid operator.\n";
            return 1;
    }
    return 0;
}
