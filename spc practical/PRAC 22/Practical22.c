#include <stdio.h>

int main(void)
{
    int marks[3][3], A[2][2], B[2][2];

    // Input marks of 3 students
    for (int i = 0; i < 3; i++)
    {
        printf("Enter 3 marks for student %d: ", i + 1);

        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &marks[i][j]);
        }
    }

    // Calculate and display average marks
    for (int i = 0; i < 3; i++)
    {
        int total = 0;

        for (int j = 0; j < 3; j++)
        {
            total += marks[i][j];
        }

        printf("Student %d average = %.2f\n", i + 1, total / 3.0);
    }

    // Input matrix A
    printf("Enter matrix A (2x2): ");

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    // Input matrix B
    printf("Enter matrix B (2x2): ");

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            scanf("%d", &B[i][j]);
        }
    }

    // Display sum of matrices
    printf("Sum matrix:\n");

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%d ", A[i][j] + B[i][j]);
        }

        printf("\n");
    }

    return 0;
}