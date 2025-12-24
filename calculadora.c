#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    int option;
    float num1, num2, result;
    char again;

    while (1) {
        /* Menu */
        printf("===============================\n");
        printf("   Simple Calculator\n");
        printf("===============================\n");
        printf("Select an operation:\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");
        printf("Option: ");

        /* Validação da opção */
        if (scanf("%d", &option) != 1) {
            printf("Invalid option. Please enter a number between 1 and 5.\n\n");
            while (getchar() != '\n'); // limpa buffer
            continue;
        }

        if (option < 1 || option > 5) {
            printf("Invalid option. Please enter a number between 1 and 5.\n\n");
            continue;
        }

        /* Opção de saída */
        if (option == 5) {
            printf("\nThank you for using the calculator! See you next time.\n");
            break;
        }

        /* Entrada dos números */
        printf("Enter the first number: ");
        scanf("%f", &num1);

        printf("Enter the second number: ");
        scanf("%f", &num2);

        /* Operações */
        switch (option) {
            case 1:
                result = num1 + num2;
                printf("Result: %.2f + %.2f = %.2f\n", num1, num2, result);
                break;

            case 2:
                result = num1 - num2;
                printf("Result: %.2f - %.2f = %.2f\n", num1, num2, result);
                break;

            case 3:
                result = num1 * num2;
                printf("Result: %.2f * %.2f = %.2f\n", num1, num2, result);
                break;

            case 4:
                if (num2 == 0) {
                    printf("Error: Division by zero is not allowed.\n");
                } else {
                    result = num1 / num2;
                    printf("Result: %.2f / %.2f = %.2f\n", num1, num2, result);
                }
                break;
        }

        /* Pergunta para nova operação */
        while (1) {
            printf("\nDo you want to perform another operation? (y/n): ");
            scanf(" %c", &again);
            again = tolower(again);

            if (again == 'y') {
                printf("\n");
                break;
            } else if (again == 'n') {
                printf("\nThank you for using the calculator! See you next time.\n");
                return 0;
            } else {
                printf("Invalid response. Please type 'y' for yes or 'n' for no.\n");
            }
        }
    }

    return 0;
}

