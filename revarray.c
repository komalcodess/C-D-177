#include <stdio.h>
int main(){
    int n;
    printf("Enter the size of an array: ");
    scanf("%d",&n);
    int arr[n];
    int *p;
    p=arr;
    printf("Enter the elements: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",p+i);
    }
    for(int i=0;i<n/2;i++)
    {
        int  temp=*(p+i);
        *(p+i)= *(p-n-1);
        *(p+i-n-1)=temp;
    }
    printf("The reversed array is: ");
    for(int i=0;i<n;i++)
    {
        printf("%d ",*(p+i));
    }
}