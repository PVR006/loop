#include<stdio.h>
void main()
{
    int n,a,b=0,c;
    printf("Enter a number :");
    scanf("%d",&n);
    c=n;
    for(int i=10; a>0; ){
        a=n%i;
        b=a*a*a+b;
         n=n/10;
    }
    if(c==b)
    {printf("The number is armstrong number");}
    else
    {printf("The number is not armstrong number");}
}