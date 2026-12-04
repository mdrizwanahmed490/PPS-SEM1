//c prgrm to check whether given string is pallindrome or not

#include<stdio.h>
#include<string.h>
void main()
{
   char s1[20],s2[20];
   int i;
   printf("Enter Your Name");
   gets(s1);
   strcpy(s2,s1);
   strrev(s1);
   if(strcmp(s1,s2)==0)
   printf("pallindrome");
   else
    printf("not pallindrome");



}
