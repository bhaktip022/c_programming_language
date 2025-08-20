//print 1st n numbers using while loop
#include<stdio.h>

int main(void)
{
    int count,num;

    printf("\nenter num=");
    scanf("%d",&num);

    count=0;

    while(1)
    {
        count++;
        printf("%d\n",count);
        if(count>=num)
        break;
    }

    return 0;
}