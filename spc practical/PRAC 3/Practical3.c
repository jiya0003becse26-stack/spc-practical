#include <stdio.h>
#define PI 3.14159
#define SQUARE(x) ((x) * (x))
int main()
{
    int n = 5;
    printf("PI = %.2f\n", PI);
    printf("Square = %d\n", SQUARE(n));
    return 0;
}
