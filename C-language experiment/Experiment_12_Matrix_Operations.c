#include <stdio.h>

#define MAX_SIZE 10

int main(void)
{
    int first[MAX_SIZE][MAX_SIZE];
    int second[MAX_SIZE][MAX_SIZE];
    int sum[MAX_SIZE][MAX_SIZE];
    int product[MAX_SIZE][MAX_SIZE] = {0};
    int transpose[MAX_SIZE][MAX_SIZE];
    int size;
    int i, j, k;

    printf("Enter the size of the square matrices (1 to %d): ", MAX_SIZE);
    scanf("%d", &size);
    if (size < 1 || size > MAX_SIZE)
    {
        printf("Invalid matrix size.\n");
        return 1;
    }

    printf("Enter the first %d x %d matrix:\n", size, size);
    for (i = 0; i < size; i++)
        for (j = 0; j < size; j++)
            scanf("%d", &first[i][j]);

    printf("Enter the second %d x %d matrix:\n", size, size);
    for (i = 0; i < size; i++)
        for (j = 0; j < size; j++)
            scanf("%d", &second[i][j]);

    for (i = 0; i < size; i++)
    {
        for (j = 0; j < size; j++)
        {
            sum[i][j] = first[i][j] + second[i][j];
            for (k = 0; k < size; k++)
                product[i][j] += first[i][k] * second[k][j];
        }
    }

    for (i = 0; i < size; i++)
        for (j = 0; j < size; j++)
            transpose[i][j] = product[j][i];

    printf("\nSum of the matrices:\n");
    for (i = 0; i < size; i++)
    {
        for (j = 0; j < size; j++)
            printf("%d ", sum[i][j]);
        printf("\n");
    }

    printf("\nProduct of the matrices:\n");
    for (i = 0; i < size; i++)
    {
        for (j = 0; j < size; j++)
            printf("%d ", product[i][j]);
        printf("\n");
    }

    printf("\nTranspose of the product matrix:\n");
    for (i = 0; i < size; i++)
    {
        for (j = 0; j < size; j++)
            printf("%d ", transpose[i][j]);
        printf("\n");
    }

    return 0;
}
