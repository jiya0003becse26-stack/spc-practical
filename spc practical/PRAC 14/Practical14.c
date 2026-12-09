#include <stdio.h>

int main(void)
{
    int n;
    long a = 0, b = 1;

    printf("How many terms? ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("%ld ", a);

        long next = a + b;
        a = b;
        b = next;
    }

    printf("\n");

    return 0;
}