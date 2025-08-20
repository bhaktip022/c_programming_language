//  print A-Z and a-z with there ascii value using one loop only

#include<stdio.h>

int main(void)
{
    int num;
    for(num=65 ;num<=122 ; num++){

        printf("\n num=%d num=%c",num,num);
    }

    return 0;
}