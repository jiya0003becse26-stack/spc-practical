#include <stdio.h>
int main()
{
    char name[50];
    float m1, m2, m3;
    printf("Enter name: ");
    scanf("%49s", name);
    printf("Enter marks in three subjects: ");
    scanf("%f%f%f", &m1, &m2, &m3);
    printf("Name: %s\nMarks: %.2f, %.2f, %.2f\nTotal: %.2f\nAverage: %.2f\n", name, m1, m2, m3, m1+m2+m3, (m1+m2+m3)/3);
    return 0;
}
