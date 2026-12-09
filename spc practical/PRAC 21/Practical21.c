#include <stdio.h>

int globalValue = 10;

// Function to demonstrate storage classes
void demo(void)
{
    auto int a = 1;
    static int s = 0;
    register int r = 2;
    extern int globalValue;

    s++;

    printf("auto = %d\n", a);
    printf("static = %d\n", s);
    printf("register = %d\n", r);
    printf("extern = %d\n", globalValue);

    printf("\n");
}

int main(void)
{
    demo();
    demo();

    return 0;
}