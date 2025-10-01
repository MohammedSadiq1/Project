#include <iostream>
int main() 
{
    char op;
    double num1, num2;

    std::cout << "Enter an operator +, -, *, /: ";
    std::cin >> op;

    std::cout << "Enter two numbers: ";
    std::cin >> num1 >> num2;

    switch (op) {
        case '+':
            std::cout << num1 << " + " << num2 << " = " << num1 + num2;
            break;
        case '-':
            std::cout << num1 << " - " << num2 << " = " << num1 - num2;
            break;
        case '*':
            std::cout << num1 << " * " << num2 << " = " << num1 * num2;
            break;
        case '/':
            // Check for division by zero
            if (num2 != 0) 
            {
                std::cout << num1 << " / " << num2 << " = " << num1 / num2;
            } 
            else 
            {
                std::cout << "Error cannot divide by zero";
            }
            break;
        default:
            std::cout << "Error invalid operator";
            break;
    }

    std::cout << std::endl;
    return 0;
}
