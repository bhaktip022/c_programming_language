//print 1st n numbers using for loop
#include<stdio.h>

int main(void)
{
    int num,count;

    printf("\nenter num=");
    scanf("%d",&num);

    for(count =1; count<=num ; count++ )
    {
        printf("%d\n",count);
    }

    return 0;
}