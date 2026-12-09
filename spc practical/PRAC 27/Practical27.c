#include <stdio.h>

// Structure to store distance
struct Distance
{
    int feet;
    int inches;
};

int main(void)
{
    struct Distance a, b, sum;

    // Input first distance
    printf("Enter first distance (feet inches): ");
    scanf("%d %d", &a.feet, &a.inches);

    // Input second distance
    printf("Enter second distance (feet inches): ");
    scanf("%d %d", &b.feet, &b.inches);

    // Add feet and inches
    sum.feet = a.feet + b.feet;
    sum.inches = a.inches + b.inches;

    // Convert inches into feet
    sum.feet += sum.inches / 12;
    sum.inches %= 12;

    // Display total distance
    printf("Sum = %d feet %d inches\n", sum.feet, sum.inches);

    return 0;
}