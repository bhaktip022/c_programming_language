#include<stdio.h>

int main(void)
{
    int num1=10,num2=0;

    if(num1)//if(10)---->if(1)---->true---->run if stmt
        printf("yes");
    else
    ; //shows null statement meaning the else block does nothing.
        printf("no");

    return 0;
}