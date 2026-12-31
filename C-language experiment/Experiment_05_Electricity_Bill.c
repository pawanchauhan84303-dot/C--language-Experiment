#include <stdio.h>

int main(void)
{
    char name[100];
    int units;
    double bill;

    printf("Enter consumer name: ");
    scanf(" %99[^\n]", name);
    printf("Enter units consumed: ");
    scanf("%d", &units);

    if (units < 0)
    {
        printf("Units cannot be negative.\n");
        return 1;
    }

    if (units <= 100)
        bill = units * 1.5;
    else if (units <= 200)
        bill = 100 * 1.5 + (units - 100) * 2.0;
    else
        bill = 100 * 1.5 + 100 * 2.0 + (units - 200) * 3.0;

    printf("\nConsumer: %s\n", name);
    printf("Units consumed: %d\n", units);
    printf("Total bill: Rs. %.2f\n", bill);

    return 0;
}
