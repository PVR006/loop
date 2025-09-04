#include<stdio.h>
void main()
{
    int a,b;
    for(int i=2; i<=500; i++){
    b=1;
        for(int j=2; j<i; j++){
            if(i%j==0){
                b=0;
                break;
            }

        }
    if(b)
    printf("%d ",i);

}
}