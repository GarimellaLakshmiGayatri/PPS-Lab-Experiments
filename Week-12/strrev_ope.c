/*TO REVERSE A STRING */
#include<stdio.h>
#include<string.h>
void main()
{
    char str1[10],str2[10];
    int l1,j=0,i;
    printf("Enter string 1:");
    scanf("%s",str1);
    l1=strlen(str1);
    for(i=l1-1;i>=0;i--)
    {
          str2[j]=str1[i];
          j++;
    }
    str2[j]='\0';
    printf("Reverse of the string is :%s",str2); 
}    