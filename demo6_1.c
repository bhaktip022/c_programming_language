//  print A-Z and a-z with there ascii value using one loop only
//  and dont display ascii value between 91 to 96
#include<stdio.h>

int main(void)
{
    int num;
    
    for(num=65 ; num <=122 ; num++)
    {
        if(num>=91 && num<=96)
        {

        }else{
            printf("\n num=%d num=%c",num,num);
        }
    }

    return 0;
}