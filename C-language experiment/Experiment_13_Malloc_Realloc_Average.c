#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int count;
    int i;
    int *numbers;
    int *expandedNumbers;
    double sum = 0.0;

    printf("Enter the number of integers: ");
    scanf("%d", &count);
    if (count < 1 || count > 1000000)
    {
        printf("Please enter a number from 1 to 1000000.\n");
        return 1;
    }

    numbers = malloc((size_t)count * sizeof(*numbers));
    if (numbers == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d integers: ", count);
    for (i = 0; i < count; i++)
    {
        scanf("%d", &numbers[i]);
        sum += numbers[i];
    }

    printf("Average of original elements: %.2f\n", sum / count);

    expandedNumbers = realloc(numbers, (size_t)(count + 5) * sizeof(*numbers));
    if (expandedNumbers == NULL)
    {
        printf("Memory reallocation failed.\n");
        free(numbers);
        return 1;
    }
    numbers = expandedNumbers;

    printf("Enter 5 more integers: ");
    for (i = count; i < count + 5; i++)
        scanf("%d", &numbers[i]);

    printf("All elements after realloc: ");
    for (i = 0; i < count + 5; i++)
        printf("%d ", numbers[i]);
    printf("\n");

    free(numbers);
    return 0;
}
