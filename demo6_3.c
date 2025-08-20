//  print A-Z and a-z with there ascii value using one loop only
//  print only A-Z
#include<stdio.h>

int main(void)
{
    int num;

    for(num=65 ; num<=122 ; num++){

        if(num>=91 && num<=122)
            break;
        
        printf("\n num=%d num=%c",num,num);
    }

    return 0;
}