#include<stdio.h>
void main()
{
    int a,b=0,c=0,d=0;
    for(int i=1; i<=200; i++){
        printf("Enter a integer %d :",i);
        scanf("%d",&a);
        if(a>0){
            b=b+1;
        }
        else if(a<0){
            c=c+1;
        }
        else{
            d=d+1;
        }
    }
    printf("number of positive numbers are %d\n",b);
    printf("number of negative numbers are %d\n",c);
    printf("number of zeros are %d\n",d);
}