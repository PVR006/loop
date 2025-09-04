#include<stdio.h>
void main()
{
    int n, i=10, a, c=0, r, b;
    printf("Enter a number :");
    scanf("%d",&n);
    b=n;
    for(a!=10; n>0;)
    {
        r=n%10;
        c=c*10+r;
        n=n/10;
    }
    if(b==c)
    {printf("The number is palindrome");}
    else
    {printf("The number is not palindrome");}
}