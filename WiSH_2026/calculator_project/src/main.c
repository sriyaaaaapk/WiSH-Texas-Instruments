#include <stdio.h>
#include "../inc/calculator.h"

int main(void)
{
    float operand1, operand2, result;
    int choice;

    while (1)
    {
        printCalculatorMenu();

        printf("Enter first number: ");
        scanf("%f", &operand1);

        printf("Enter second number: ");
        scanf("%f", &operand2);

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                result = add(operand1, operand2);
                printf("Result = %.2f\n", result);
                break;

            case 2:
                result = subtract(operand1, operand2);
                printf("Result = %.2f\n", result);
                break;

            case 3:
                result = multiply(operand1, operand2);
                printf("Result = %.2f\n", result);
                break;

            case 4:
                result = divide(operand1, operand2);
                printf("Result = %.2f\n", result);
                break;

            case 5:
                printf("Exiting Calculator...\n");
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}
