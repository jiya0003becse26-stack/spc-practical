#include <stdio.h>
int main()
{
    int a,b,c,max;
    printf("Enter three integers: ");
    scanf("%d%d%d",&a,&b,&c);
    if(a>=b && a>=c){
        max=a;
    }     
    else if(b>=c){
         max=b;
    } 
    else{
        max=c;
    }
    printf("Maximum using if-else: %d\n",max);
    max=(a>b)?((a>c)?a:c):((b>c)?b:c);
    printf("Maximum using conditional operator: %d\n",max);
    return 0;
}
