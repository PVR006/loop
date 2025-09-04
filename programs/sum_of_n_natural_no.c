#include<stdio.h>
void main()
{
    int a,b,sum;
    printf("enter a natural no :");
    scanf("%d",&b);
    for(a=1;a<=b;a=a+1)
    {
        sum=sum+a;
    }
    printf("The sum of the n no.is is :%d",sum);
}