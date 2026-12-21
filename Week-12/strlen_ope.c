/*TO FIND STRING LENGTH*/
#include<stdio.h>
#include<string.h>
void main()
{
    char str1[10];
    int l1;
    printf("Enter string 1:");
    scanf("%s",str1);
    l1=strlen(str1);
    printf("\nLength of the string:%d",l1);
}    