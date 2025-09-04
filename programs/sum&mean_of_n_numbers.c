#include<stdio.h>
void main()
{
    float a=0,b,n,c;
    printf("Enter amount of numbers to be added :");
    scanf("%f",&n);
    for(int i=1; i<=n ; i++)
   { printf("Enter number %f: ",i);
    scanf("%f",&b);
    a=b+a;

   }
   c=a/n;
   printf("The sum of numbers is %f",a);
    printf("The mean of numbers is %f",c);
}
