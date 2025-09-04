#include<stdio.h>
void main()
{
    int a,b,c,d;
    printf("Enter a number :");
    scanf("%d",&a);
    d=0;
    b=1;
    for(int i=10; b>=0; i=i*10){
        b=a%i;
        c=b*b;
        if(c==a){
           d=1;
           break; 
        }

    }
    if(d==1)
    printf("The number is automorphic.");
    else
    printf("The number is not automorphic.");
}