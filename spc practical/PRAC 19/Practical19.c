#include <stdio.h>

int isPrime(int n)
{
    if (n < 2)
    {
        return 0;
    }

    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int main(void)
{
    int lo, hi;

    printf("Enter range: ");
    scanf("%d %d", &lo, &hi);

    for (int n = lo; n <= hi; n++)
    {
        if (isPrime(n))
        {
            printf("%d ", n);
        }
    }

    printf("\n");

    return 0;
}