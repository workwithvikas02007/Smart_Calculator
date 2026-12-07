
#include <stdio.h>
#include <math.h>

int main() {
    int choice;
    double num1, num2, result;

    printf("\n============================\n");
    printf("     SMART CALCULATOR\n");
    printf("============================\n");

    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus\n");
    printf("6. Power\n");
    printf("7. Square Root\n");
    printf("8. Percentage\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    if (choice == 7) {
        printf("Enter a number: ");
        scanf("%lf", &num1);

        if (num1 < 0) {
            printf("Error: Negative number!\n");
        } else {
            result = sqrt(num1);
            printf("Result = %.2lf\n", result);
        }
    }
    else if (choice >= 1 && choice <= 8) {
        printf("Enter first number: ");
        scanf("%lf", &num1);

        printf("Enter second number: ");
        scanf("%lf", &num2);

        switch (choice) {
            case 1:
                result = num1 + num2;
                printf("Result = %.2lf\n", result);
                break;

            case 2:
                result = num1 - num2;
                printf("Result = %.2lf\n", result);
                break;

            case 3:
                result = num1 * num2;
                printf("Result = %.2lf\n", result);
                break;

            case 4:
                if (num2 == 0)
                    printf("Error: Division by zero!\n");
                else {
                    result = num1 / num2;
                    printf("Result = %.2lf\n", result);
                }
                break;

            case 5:
                if (num2 == 0)
                    printf("Error: Cannot divide by zero!\n");
                else
                    printf("Remainder = %d\n",
                           (int)num1 % (int)num2);
                break;

            case 6:
                result = pow(num1, num2);
                printf("Result = %.2lf\n", result);
                break;

            case 8:
                result = (num1 * num2) / 100;
                printf("%.2lf%% of %.2lf = %.2lf\n",
                       num1, num2, result);
                break;
        }
    }
    else {
        printf("Invalid choice!\n");
    }

    return 0;
}
