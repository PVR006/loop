#include<stdio.h>
void main()
{
    int a,b,c;
    printf("Enter a number :");
    scanf("%d",&a);
    c=0;
    for(int i=2; i<a; i++){
        b=a%i;
        if(b==0){
            c=1;
            break;
         }
    }
    if(c==0)
    printf("The number is prime");
    else
    printf("The number is composite");
}