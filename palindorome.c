#include <stdio.h>
int main()
{
    int n;
    printf("Enter number: ");
    scanf("%d",&n);

    int rev=0,rem;
    for(int i=n;i>0;i/=10)
    {
        rem=i%10;
        rev=rev*10 + rem;
    }
    printf("The revresed number is %d",rev);
}