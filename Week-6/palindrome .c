/*PALINDROME OR NOT*/
#include<stdio.h>
void main()
{
    int i,k,s=0,n;
    printf("Enter n:");
    scanf("%d",&n);
    i=n;
    while(i!=0)
    {
        k=i%10;
        s=(s*10)+k;
        i=i/10;
    }    
    if(s==n)
    {
         printf("Given Number is a palindrome");
    } 
    else
    {
             printf("Given Number is not a palindrome");
     }    
}    