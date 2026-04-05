#include <stdio.h>
#include <string.h>
int main(){
    int arr[4]={1,2,3,4};
    int *p, *q;
    p=arr;
    q=arr+3;

    while(p<q)
    {
        int temp=*p;
        *p=*q;
        *q=temp;
        p++;
        q--;
    }
    printf("The array now is: ");
    for(int i=0;i<4;i++)
    {
        printf("%d ",*(arr+i));
    }
}