//print 1st n numbers using while loop
#include<stdio.h>

int main(void)
{
    int counter,num;

    printf("\nenter num=");
    scanf("%d",&num);
    
    counter=0;

    while(counter<num)
    {
        counter++;
        printf("%5d\n",counter);
    }
    printf("\n");

    return 0;
}

