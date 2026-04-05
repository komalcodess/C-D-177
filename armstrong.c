#include <stdio.h>
#include <math.h>
int main()
{
    int n,digit=0,rem,sum=0;
    printf("Enter number: ");
    scanf("%d",&n);

    int temp=n;
    while(temp!=0)
    {
        int digit++;
        temp/=10;
    }

    temp=n;
    while(temp!=0)
    {
        rem=temp%10;
        sum+=pow(rem,digit);
        temp/=10;
        
    }
    if
}
