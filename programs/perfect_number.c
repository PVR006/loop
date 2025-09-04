#include<stdio.h>
void main()
{
    int a,b=0;
    printf("Enter a number :");
    scanf("%d",&a);
    printf("The number is divisible by : ");
    for(int i=1; i<=a/2; i++){
        if(a%i==0){
            printf("%d ",i);
            b=b+i;
        }

    }
    if(b==a)
    printf("\nThe number is perfect");
    else
    printf("\nThe number is not perfect");
}