#include<stdio.h>
void main()
{
    int a,b=0,c;
 printf("Enter a number :");
 scanf("%d",&a);
 for(int i=10; a>0;)
 {
  c=a%i;
  a=a/10;
  b=b+c;
  
 }
 printf("The sum of digits in the number is %d ",b);
}