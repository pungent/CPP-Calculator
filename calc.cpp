#include <iostream>

int main()
{
    std::cout << "~~~~~~~~~~~~~~~\nC++ Calculator!\n~~~~~~~~~~~~~~~\n";
    std::cout << "Enter one number, press the ENTER or RETURN key, and then enter the second.\n-> ";
    double num1, num2;

    // Get two numbers and ensure inputs are genuine.
    std::cin >> num1;
    std::cout << "-> ";
    std::cin >> num2;
    if (std::cin.fail())
    {
        std::cout << "[!] Exiting: User entered an invalid number.\n";
        return 1;
    }

    // Get Operator
    std::cout << "Now, enter your operator.\n-> ";
    char op;
    std::cin >> op;

    // Calculator Logic, Output will reflect format of `1 + 1 = 2`
    switch (op)
    {
    case '+':
        std::cout << num1 << " " << op << " " << num2 << " = " << num1 + num2 << "\n";
        break;
    case '-':
        std::cout << num1 << " " << op << " " << num2 << " = " << num1 - num2 << "\n";
        break;
    case '*':
        std::cout << num1 << " " << op << " " << num2 << " = " << num1 * num2 << "\n";
        break;
    case '/':
        std::cout << num1 << " " << op << " " << num2 << " = " << num1 / num2 << "\n";
        break;
    case '=':
        std::cout << num1 << " " << op << " " << num2 << " = " << std::boolalpha << (num1 == num2) << "\n";
        break;
    default:
        std::cout << "\n[!] Exiting: User entered an invalid operator."
                  << "\n[?] Hint: Please use one of the operators in this list. ( +, -, *, /, = )\n";
        return 1;
    }
    return 0;
}
