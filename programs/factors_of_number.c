#include<stdio.h>
void main()
{
    int a;
    printf("Enter a number :");
    scanf("%d",&a);
    printf("The number is divisible by : ");
    for(int i=1; i<=a; i++){
        if(a%i==0){
            printf("%d ",i);
        }

    }
}