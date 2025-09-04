#include<stdio.h>
void main()
{
    float a=0,b,c;
    for(int i=1; i<=10 ; i++)
   { printf("Enter number %f: ",i);
    scanf("%d",&b);
    a=b+a;

   }
   c=a/10;
   printf("The sum of numbers is %f",a);
   printf("The mean of numbers is %f",c);
}