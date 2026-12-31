#include <stdio.h>

int main(void)
{
    int number;
    int i;
    unsigned long long factorial = 1;

    printf("Enter a non-negative integer (0 to 20): ");
    scanf("%d", &number);

    if (number < 0 || number > 20)
    {
        printf("Please enter a number from 0 to 20.\n");
        return 1;
    }

    for (i = 1; i <= number; i++)
        factorial *= (unsigned long long)i;

    printf("%d! = %llu\n", number, factorial);
    return 0;
}
