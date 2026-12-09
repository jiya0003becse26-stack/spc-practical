#include <stdio.h>

// Function to calculate factorial
long factorial(int n)
{
    long f = 1;

    for (int i = 2; i <= n; i++)
    {
        f *= i;
    }

    return f;
}

// Function to check whether a number is prime
int prime(int n)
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

// Function to swap two numbers using pointers
void swap(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

int main(void)
{
    int n, a, b;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Factorial = %ld\n", factorial(n));

    printf("Prime = %s\n", prime(n) ? "Yes" : "No");

    printf("Enter two values: ");
    scanf("%d %d", &a, &b);

    swap(&a, &b);

    printf("Swapped: %d %d\n", a, b);

    return 0;
}