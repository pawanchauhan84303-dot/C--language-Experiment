#include <stdio.h>

int main(void)
{
    float marks[5];
    float total = 0.0f;
    float percentage;
    int i;

    printf("Student Result Management System\n");
    for (i = 0; i < 5; i++)
    {
        printf("Enter marks for subject %d (out of 100): ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
    }

    percentage = total / 5.0f;

    printf("\nTotal marks: %.2f out of 500\n", total);
    printf("Percentage: %.2f%%\n", percentage);

    if (percentage >= 90.0f)
        printf("Grade: A\n");
    else if (percentage >= 75.0f)
        printf("Grade: B\n");
    else if (percentage >= 50.0f)
        printf("Grade: C\n");
    else
        printf("Result: Fail\n");

    return 0;
}
