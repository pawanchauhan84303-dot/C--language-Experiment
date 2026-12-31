#include <stdio.h>

int main(void)
{
    int choice;
    double first, second;

    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter two numbers: ");
    scanf("%lf %lf", &first, &second);

    switch (choice)
    {
        case 1:
            printf("Result: %.2f\n", first + second);
            break;
        case 2:
            printf("Result: %.2f\n", first - second);
            break;
        case 3:
            printf("Result: %.2f\n", first * second);
            break;
        case 4:
            if (second == 0.0)
                printf("Error: division by zero is not allowed.\n");
            else
                printf("Result: %.2f\n", first / second);
            break;
        default:
            printf("Invalid choice.\n");
    }

    return 0;
}
