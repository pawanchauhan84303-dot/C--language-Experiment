#include <stdio.h>

struct Employee
{
    int id;
    char name[100];
    double salary;
};

int main(void)
{
    FILE *file;
    struct Employee employee;
    int count;
    int i;

    printf("Enter number of employees: ");
    scanf("%d", &count);
    if (count < 1 || count > 1000)
    {
        printf("Please enter a number from 1 to 1000.\n");
        return 1;
    }

    file = fopen("employees.txt", "w");
    if (file == NULL)
    {
        perror("Could not open employees.txt for writing");
        return 1;
    }

    for (i = 0; i < count; i++)
    {
        printf("\nEnter employee %d ID: ", i + 1);
        scanf("%d", &employee.id);
        printf("Enter employee name: ");
        scanf(" %99[^\n]", employee.name);
        printf("Enter employee salary: ");
        scanf("%lf", &employee.salary);

        fprintf(file, "%d\n%s\n%.2f\n", employee.id, employee.name, employee.salary);
    }

    if (fclose(file) != 0)
    {
        perror("Could not close employees.txt");
        return 1;
    }

    file = fopen("employees.txt", "r");
    if (file == NULL)
    {
        perror("Could not open employees.txt for reading");
        return 1;
    }

    printf("\nEmployee records read from employees.txt:\n");
    for (i = 0; i < count; i++)
    {
        if (fscanf(file, "%d\n%99[^\n]\n%lf\n",
                   &employee.id, employee.name, &employee.salary) != 3)
        {
            fprintf(stderr, "Error reading employee record %d.\n", i + 1);
            fclose(file);
            return 1;
        }

        printf("\nID: %d\n", employee.id);
        printf("Name: %s\n", employee.name);
        printf("Salary: %.2f\n", employee.salary);
    }

    if (fclose(file) != 0)
    {
        perror("Could not close employees.txt");
        return 1;
    }

    return 0;
}
