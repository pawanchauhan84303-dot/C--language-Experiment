#include <stdio.h>

int main(void)
{
    int number;
    int divisor;
    int isPrime = 1;

    printf("Enter an integer: ");
    scanf("%d", &number);

    if (number < 2)
        isPrime = 0;
    else
    {
        for (divisor = 2; divisor <= number / divisor; divisor++)
        {
            if (number % divisor == 0)
            {
                isPrime = 0;
                break;
            }
        }
    }

    if (isPrime)
        printf("%d is a prime number.\n", number);
    else
        printf("%d is not a prime number.\n", number);

    return 0;
}
