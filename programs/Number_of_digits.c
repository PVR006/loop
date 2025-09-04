#include<stdio.h>
void main()
{
    int a,b=0;
 printf("Enter a number :");
 scanf("%d",&a);
 for(int i=10; a>0;)
 {
  a=a/10;
  b=b+1;
 }
   printf("The number of digits is %d ",b);
}