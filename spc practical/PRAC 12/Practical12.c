#include <stdio.h>
int main() 
{
    int n,temp,digits=0,sum=0;
    printf("Enter a number: "); 
    scanf("%d",&n); 
    temp=n;
    do { digits++; temp/=10; } 
    while(temp!=0);
    temp=n;
    while(temp!=0) 
    { 
        int d=temp%10; 
        int p=1; 
        for(int i=0;i<digits;i++) {
            p*=d; 
            sum+=p; 
            temp/=10; 
        }
    }    
    if(sum==n){
        printf("Armstrong number\n"); 
    }
    else{ 
        printf("Not an Armstrong number\n");
    }    
    return 0;
}
