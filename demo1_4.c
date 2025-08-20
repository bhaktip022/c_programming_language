#include<stdio.h>

int main(void)
{
    int num1=10,num2=0;

    if(num1);//we can write ; after simple if 
    printf("\n 1 yes");


    /*
    if(10 //true)
    ;
    printf("\n 1 yes");
    */

    if(num2);
    printf("\n 2 YES");

    return 0;
    /* if(0)  // false
   ;
    printf("\n yes 2");
    */
}