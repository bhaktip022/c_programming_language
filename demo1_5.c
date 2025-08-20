#include<stdio.h>

int main(void)
{
    int num1=10,num2=0;
    // we cannot use ; for if else and if else if
    if(num1);
        printf("\nyes");
    else
        printf("\nno");


    if(num2);
        printf("\nyes");
    else
        printf("\nno");

    return 0;
}