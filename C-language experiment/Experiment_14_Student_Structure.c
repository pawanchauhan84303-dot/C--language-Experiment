#include <stdio.h>

struct Student
{
    char name[100];
    int rollNumber;
    float marks;
};

int main(void)
{
    struct Student student;

    printf("Enter student name: ");
    scanf(" %99[^\n]", student.name);
    printf("Enter roll number: ");
    scanf("%d", &student.rollNumber);
    printf("Enter marks: ");
    scanf("%f", &student.marks);

    printf("\nStudent details\n");
    printf("Name: %s\n", student.name);
    printf("Roll number: %d\n", student.rollNumber);
    printf("Marks: %.2f\n", student.marks);

    return 0;
}
