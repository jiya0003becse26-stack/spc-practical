#include <stdio.h>

int main(void)
{
    int n, temp, count = 0, rev = 0;

    printf("Enter integer: ");
    scanf("%d", &n);

    temp = n;

    do
    {
        count++;
        rev = rev * 10 + temp % 10;
        temp /= 10;

    } 
    while (temp != 0);

    printf("Digits: %d\n", count);
    printf("Reverse: %d\n", rev);

    return 0;
}
