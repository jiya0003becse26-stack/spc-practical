#include <stdio.h>

// Structure to store student details
struct Student
{
    int roll;
    char name[40];
    float cgpa;
};

int main(void)
{
    struct Student s[3];

    // Input student details
    for (int i = 0; i < 3; i++)
    {
        printf("Enter roll, name and CGPA: ");

        scanf("%d %39s %f", &s[i].roll, s[i].name, &s[i].cgpa);
    }

    // Display student records
    printf("\nStudent records:\n");

    for (int i = 0; i < 3; i++)
    {
        printf("%d %s %.2f\n", s[i].roll, s[i].name, s[i].cgpa);
    }

    return 0;
}