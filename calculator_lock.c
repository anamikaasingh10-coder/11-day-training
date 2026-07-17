#include <stdio.h>
#include <string.h>

int main() {
    int passwordChoice;
    char op;
    double num1, num2, result;
    printf("=== PASSWORD ACCESS ===\n");
    printf("Enter 1 to type password: ");
    scanf("%d", &passwordChoice);

    switch (passwordChoice) 
    {
        case 1: 
        {
            char enteredPassword[20];
            printf("Enter the secret password: ");
            scanf("%s", enteredPassword);

            if (strcmp(enteredPassword, "Anamika10") == 0) {
                printf("\nAccess Granted! Welcome to the Calculator.\n");
                printf("=========================================\n");
                
                printf("Enter first number: ");
                scanf("%lf", &num1);
                printf("Enter an operator (+, -, *, /): ");
                scanf(" %c", &op);
                printf("Enter second number: ");
                scanf("%lf", &num2);

                switch (op) 
                {
                    case '+':
                        result = num1 + num2;
                        printf("Result: %.2lf + %.2lf = %.2lf\n", num1, num2, result);
                        break;
                    case '-':
                        result = num1 - num2;
                        printf("Result: %.2lf - %.2lf = %.2lf\n", num1, num2, result);
                        break;
                    case '*':
                        result = num1 * num2;
                        printf("Result: %.2lf * %.2lf = %.2lf\n", num1, num2, result);
                        break;
                    case '/':
                        if (num2 != 0) {
                            result = num1 / num2;
                            printf("Result: %.2lf / %.2lf = %.2lf\n", num1, num2, result);
                        } else {
                            printf("Error: Division by zero is mathematically undefined.\n");
                        }
                        break;
                    default:
                        printf("Error: Invalid mathematical operator entered.\n");
                        break;
                }
            } else {
                printf("Access Denied: Incorrect password. Exiting program.\n");
            }
            break;
        }
        
        default:
            printf("Invalid selection. System locking down.\n");
            break;
    }

    return 0;
}

