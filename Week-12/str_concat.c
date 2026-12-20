/*Strings Concatenation*/
#include<stdio.h>
#include<string.h>
void main()
{
    char str1[20],str2[10],str3[40];
    int l1,l2,i,j;
    printf("Enter string1:");
    scanf("%s",str1);
    printf("Enter string2:");
    scanf("%s",str2);
    for(l1=0;str1[l1]!='\0';l1++)
    ;
        for(l2=0;str2[l2]!='\0';l2++)
    ;
    for(i=0;i<l1;i++)
    {
        str3[i]=str1[i];
    }
    for(j=0;j<l2;j++)
    {
       str3[i]=str2[j];
       i++;
    }
    str3[i]='\0';       
    printf("\nAfter string concatenation:%s",str3);
}    