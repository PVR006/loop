#include<stdio.h>
void main()
{
    int a,b;
 printf("Enter a number :");
 scanf("%d",&a);
 for(int i=10; a>0;)
 {
  b=a%i;
  a=a/10;
  printf("%d ",b);
 }
 
}