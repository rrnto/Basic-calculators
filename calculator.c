#include <stdio.h>

float multiplication(float a, float b);
float division(float a, float b);
float addition(float a, float b);
float subtraction(float a, float b);

int main(void) {
    float a, b, result;
    int choice;

    printf("\tMULTI-OPERATION CALCULATOR\n");

    do {
        printf("\nChoose operation:\n");
        printf("1: Multiplication\n2: Division\n3: Addition\n4: Subtraction\n0: Exit\n");
        printf("Your choice: ");
        scanf("%d", &choice);

        if (choice == 0) {
            printf("Exiting calculator. Goodbye!\n");
            break;
        }

        if (choice < 1 || choice > 4) {
            printf("Invalid choice! Please try again.\n");
            continue;
        }

        printf("Enter first number: ");
        scanf("%f", &a);
        printf("Enter second number: ");
        scanf("%f", &b);

        if (choice == 2 && b == 0) {
            printf("Error: Division by zero!\n");
            continue;
        }

        switch (choice) {
            case 1: result = multiplication(a, b); break;
            case 2: result = division(a, b); break;
            case 3: result = addition(a, b); break;
            case 4: result = subtraction(a, b); break;
        }

        printf("Result: %.2f\n", result);

    } while (1);

    return 0;
}

float multiplication(float a, float b) { return a * b; }
float division(float a, float b) { return a / b; }
float addition(float a, float b) { return a + b; }
float subtraction(float a, float b) { return a - b; }
