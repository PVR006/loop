#include<stdio.h>
void main()
{
    int a=0;
    for(int i=1;i<=100;i++)
    {
        if(i%3==0)
        {
            a=a+i;
        }
    }
            printf("%d\n",a);

}