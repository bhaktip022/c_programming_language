//commao operator can be used in simple if 
#include<stdio.h>

int main(void)
{
    int num1=10,num2=20;

    if(num1,num2)//(10,20)--->(20)---->true---->1
        printf("yes");//print yes
    else
        printf("no");

    return 0;
}