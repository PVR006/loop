#include<stdio.h>
void main()
{
    char t;
    int a=0,c=0;
       printf("For boys 'b'\n");
       printf("For girls 'g'\n");
    for(int i=1; i<=50; i++)
    {
        printf("Gender of student %d :",i);
        scanf(" %c",&t);
        if(t =='b')
        {
            a=a+1;
        }
        else
        {
            c=c+1;
        }

    }
    printf("The number of boys is %d",a);
    printf("The number of girls is %d",c);
}