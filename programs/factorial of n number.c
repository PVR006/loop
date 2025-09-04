#include<stdio.h>
void main()
{
    int n,fact=1,i;
    printf("Enter a number : ");
    scanf("%d",&n);
    for(i=1; i<=n; i=i+1)
    {
        fact=fact*i;
    }
    printf("the factorial of the number is %d",fact);
}