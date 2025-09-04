#include<stdio.h>
void main()
{
    int a,b;
    printf("Enter number 1");
    scanf("%d",&a);
    b=a;
    for(int i=2; i<=100; i++)
    {
        printf("Enter number %d",i);
        scanf("%d",&a);
        if(a>b)
        {
            b=a;
        }
        
    }
    printf("The largest number is %d",b);
}