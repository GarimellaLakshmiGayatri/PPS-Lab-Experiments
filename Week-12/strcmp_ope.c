/*TO COMPARE ONE STRING FROM  ANOTHER STRING*/
#include<stdio.h>
#include<string.h>
void main()
{
    char str1[10],str2[10];
    int i;
    printf("Enter string 1:");
    scanf("%s",str1);
    printf("Enter string 2:");
    scanf("%s",str2);
     i=strcmp(str1,str2);
    if(i==0)
    {
         printf("Both strings are equal");
    }     
         
}    