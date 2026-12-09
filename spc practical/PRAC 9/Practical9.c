#include <stdio.h>
#include <math.h>
int main()
{
    double a,b,c,u,t;
    printf("Enter a, b, c, u and t: "); scanf("%lf%lf%lf%lf%lf",&a,&b,&c,&u,&t);
    printf("Expression 1: %.2f\n", 2*a + b*c);
    printf("Expression 2: %.2f\n", u*t + 0.5*a*t*t);
    printf("Expression 3: %.2f\n", 2*a + sqrt(b) + 9*c);
    printf("Expression 4: %.2f\n", sqrt(b*b + c*c));
    return 0;
}
