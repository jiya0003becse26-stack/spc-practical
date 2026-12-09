#include <stdio.h>
int main()
{
    int a=12,b=5;
    printf("Arithmetic: %d %d %d %d %d\n",a+b,a-b,a*b,a/b,a%b);
    printf("Relational: %d %d\n",a>b,a==b);
    printf("Logical: %d %d\n",(a>0&&b>0),(a<0||b>0));
    a+=2;
    b++;
    printf("Assignment/increment: %d %d\n",a,b);
    printf("Bitwise: %d %d %d\n",a&b,a|b,a^b);
    return 0;
}
