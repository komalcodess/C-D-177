#include <stdio.h>
#include <string.h>
int main(){
   char str1[]="komal";
   char str2[]="negi";
   int i=0;
   int j=strlen(str1)-1;
   int l2=strlen(str2);
   while(l2!=0)
   {
    str1[i]=str2[j];
    i++;
    j++;
   }
   str1[i]='\0';
   puts(str1);
}