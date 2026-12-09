#include <stdio.h>

// Structure to store employee details
struct Employee
{
    int id;
    char name[40];
    float salary;
};

int main(void)
{
    struct Employee e[5];

    // Input employee details
    for (int i = 0; i < 5; i++)
    {
        printf("Enter ID, name and salary for employee %d: ", i + 1);

        scanf("%d %39s %f", &e[i].id, e[i].name, &e[i].salary);
    }

    // Display employee records
    printf("\nEmployee Records\n");

    for (int i = 0; i < 5; i++)
    {
        printf("%d %-15s %.2f\n", e[i].id, e[i].name, e[i].salary);
    }

    return 0;
}