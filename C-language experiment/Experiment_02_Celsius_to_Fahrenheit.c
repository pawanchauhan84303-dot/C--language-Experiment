#include <stdio.h>

int main(void)
{
    double celsius;
    double fahrenheit;

    printf("Enter temperature in Celsius: ");
    scanf("%lf", &celsius);

    fahrenheit = ((double)9 / (double)5) * celsius + 32;

    printf("Temperature in Fahrenheit: %.2f\n", fahrenheit);
    return 0;
}
