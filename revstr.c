    #include <stdio.h>
    #include <string.h>
    void rev(int n, char *p)
    {
        int i=0,len=0;
        while(*(p+i)!='\0')
        {
            len++;
            i++;
        }
        
        for(int i=0;i<len/2;i++)
    {
        char temp = *(p+i);
        *(p+i) = *(p+len-i-1);
        *(p+len-i-1) = temp;
    }

        }
    

    int main(){
        int n;
        printf("Enter the size of string: ");
        scanf("%d",&n);
        char str[n];
        char *p;
        p=str;
        printf("Enter the string: ");
        fgets(p,n,stdin);
        str[strcspn(str, "\n")] = '\0';
        
        rev(n,str);
        printf("The reversed string is: ");
        puts(str);
    }