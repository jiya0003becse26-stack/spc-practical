#include <stdio.h>

int main(void)
{
    int a = 0, b = 1, sum = 0;

    printf("First 10 Fibonacci terms: ");

    for (int i = 0; i < 10; i++)
    {
        printf("%d ", a);

        if (a % 2 == 0)
        {
            sum += a;
        }

        int c = a + b;
        a = b;
        b = c;
    }

    printf("\nEven-term sum = %d\n", sum);

    for (int i = 1; i <= 10; i++)
    {
        if (i == 5)
        {
            continue;
        }

        if (i == 9)
        {
            break;
        }

        printf("%d ", i);
    }

    printf("\n");

    goto end;

    printf("Skipped\n");

    end:
        printf("End\n");

    return 0;
}