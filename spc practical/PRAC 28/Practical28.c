#include <stdio.h>

// Structure to store complex numbers
struct Complex
{
    float real;
    float imag;
};

int main(void)
{
    struct Complex a, b, s;

    // Input first complex number
    printf("Enter first complex number (real imag): ");
    scanf("%f %f", &a.real, &a.imag);

    // Input second complex number
    printf("Enter second complex number (real imag): ");
    scanf("%f %f", &b.real, &b.imag);

    // Add real and imaginary parts
    s.real = a.real + b.real;
    s.imag = a.imag + b.imag;

    // Display sum
    printf("Sum = %.2f %+.2fi\n", s.real, s.imag);

    return 0;
}