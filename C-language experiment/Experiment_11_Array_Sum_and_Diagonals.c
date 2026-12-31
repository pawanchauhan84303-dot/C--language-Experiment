#include <stdio.h>

int main(void)
{
    int array[100];
    int matrix[10][10];
    int count;
    int size;
    int sum = 0;
    int i, j;

    printf("Enter number of 1D array elements (1 to 100): ");
    scanf("%d", &count);
    if (count < 1 || count > 100)
    {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d array elements: ", count);
    for (i = 0; i < count; i++)
    {
        scanf("%d", &array[i]);
        sum += array[i];
    }
    printf("Sum of 1D array elements: %d\n", sum);

    printf("\nA 1D array has no diagonals. Enter the size of a square matrix (1 to 10): ");
    scanf("%d", &size);
    if (size < 1 || size > 10)
    {
        printf("Invalid matrix size.\n");
        return 1;
    }

    printf("Enter the %d x %d matrix:\n", size, size);
    for (i = 0; i < size; i++)
        for (j = 0; j < size; j++)
            scanf("%d", &matrix[i][j]);

    printf("Main diagonal: ");
    for (i = 0; i < size; i++)
        printf("%d ", matrix[i][i]);

    printf("\nOther diagonal: ");
    for (i = 0; i < size; i++)
        printf("%d ", matrix[i][size - 1 - i]);
    printf("\n");

    return 0;
}
