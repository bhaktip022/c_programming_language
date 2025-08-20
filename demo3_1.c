//print 1st n numbers in reverse using for loop
#include<stdio.h>

int main(void)
{

    int num;

    printf("\nenter num=");
    scanf("%d",&num);

    for(num ; num>0 ;num--)
    {
        printf("%d\n",num);
    }

    return 0;
}