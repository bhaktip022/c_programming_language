//program has compile time error 
//break statement used only in loop or switch
#include<stdio.h>

int main(void)
{
    int num1=10;

    if(num1==10)
    {
        printf("yes");
        break;
    }
    return 0;
}