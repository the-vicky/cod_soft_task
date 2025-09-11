#include <iostream>
using namespace std;
int main()
{
    double num1, num2;
    char operation;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter operator (+, -, *, /): ";
    cin >> operation;
    cout << "Enter second number: ";
    cin >> num2;
    switch (operation)
    {
        case '+':
            std::cout << "Result: " << num1 + num2 << std::endl;
            break;

        case '-':
            std::cout << "Result: " << num1 - num2 << std::endl;
            break;
       
        case '*':
            std::cout << "Result: " << num1 * num2 << std::endl;
            break;
        // Case for division
        case '/':
    
            if (num2 != 0) {
                std::cout << "Result: " << num1 / num2 << std::endl;
            } else {
                std::cout << "Error: Division by zero is not allowed." << std::endl;
            }
            break;
        
        default:
            std::cout << "Error: Invalid operator." << std::endl;
            break;
    }

    return 0; 
}
