#include <stdio.h>

long long fibonacci(int term)
{
    if (term == 0)
        return 0;
    if (term == 1)
        return 1;
    return fibonacci(term - 1) + fibonacci(term - 2);
}

int main(void)
{
    int terms;
    int i;

    printf("Enter number of terms (1 to 40): ");
    scanf("%d", &terms);

    if (terms < 1 || terms > 40)
    {
        printf("Please enter a number from 1 to 40.\n");
        return 1;
    }

    printf("Fibonacci series: ");
    for (i = 0; i < terms; i++)
        printf("%lld ", fibonacci(i));
    printf("\n");

    return 0;
}
