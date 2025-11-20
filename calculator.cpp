#include <iostream>

float multiplication(float a, float b);
float division(float a, float b);
float addition(float a, float b);
float subtraction(float a, float b);

int main() {
    float a, b, result;
    int choice;

    std::cout << "\tMULTI-OPERATION CALCULATOR\n";

    do {
        std::cout << "\nChoose operation:\n";
        std::cout << "1: Multiplication\n2: Division\n3: Addition\n4: Subtraction\n0: Exit\n";
        std::cout << "Your choice: ";
        std::cin >> choice;

        if (choice == 0) {
            std::cout << "Exiting calculator. Goodbye!\n";
            break;
        }

        if (choice < 1 || choice > 4) {
            std::cout << "Invalid choice! Please try again.\n";
            continue;
        }

        std::cout << "Enter first number: ";
        std::cin >> a;
        std::cout << "Enter second number: ";
        std::cin >> b;

        if (choice == 2 && b == 0) {
            std::cout << "Error: Division by zero!\n";
            continue;
        }

        switch (choice) {
            case 1: result = multiplication(a, b); break;
            case 2: result = division(a, b); break;
            case 3: result = addition(a, b); break;
            case 4: result = subtraction(a, b); break;
        }

        std::cout << "Result: " << result << std::endl;

    } while (true);

    return 0;
}

float multiplication(float a, float b) { return a * b; }
float division(float a, float b) { return a / b; }
float addition(float a, float b) { return a + b; }
float subtraction(float a, float b) { return a - b; }
