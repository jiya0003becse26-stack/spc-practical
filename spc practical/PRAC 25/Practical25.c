#include <stdio.h>

int main(void)
{
    int a[3][3], t[3][3];

    // Input 3x3 matrix
    printf("Enter 3x3 matrix: ");

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Calculate transpose of matrix
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            t[j][i] = a[i][j];
        }
    }

    // Display transpose matrix
    printf("Transpose:\n");

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ", t[i][j]);
        }

        printf("\n");
    }

    return 0;
}