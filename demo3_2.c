//print 1st n numbers using for loop
#include<stdio.h>

int main(void)
{
    int num,count;

    printf("\nenter num=");
    scanf("%d",&num);

    count=1;
    for( ; ; )
    {
        printf("%d\n",count);
        count++;
        if(count>num)
            break;
    }
    return 0;

}