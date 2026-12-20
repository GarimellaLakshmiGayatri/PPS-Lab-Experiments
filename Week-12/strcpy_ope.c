/*TO COPY A STRING INTO ANOTHER STRING*/
#include<stdio.h>
#include<string.h>
void main()
{
    char str1[10],str2[10];
    printf("Enter string 1:");
    scanf("%s",str1);
    strcpy(str2,str1);
    printf("Copy of the string is :%s",str2); 
}    