#include <stdio.h>
int main()
{
    int n,i=1; long sum=0;
    printf("Enter n: "); scanf("%d",&n);
    while(i<=n)
    { 
        sum+=i; 
        i++; 
    }
    printf("Sum = %ld\n",sum);
    return 0;
}
