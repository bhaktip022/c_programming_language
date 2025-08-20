//print first n numbers in reverse order
#include<stdio.h>

int main(void)
{
    int num,count;

    printf("\nenter num=");
    scanf("%d",&num);
    count=num;

    while(count>0)
    {
        printf("%d\n",count);
        count--;
    }

    return 0;
}