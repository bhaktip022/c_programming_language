//simple calculator using switch
#include<stdio.h>
int main(void)
{
    int num1,num2,choice,ans;

    printf("\nenter num1=");
    scanf("%d",&num1);
    printf("\nenter num2=");
    scanf("%d",&num2);

    printf("\n 1.Add \n 2.Minus \n 3.multiply \n 4.divide");
    printf("\nenter choice =");
    scanf("%d",&choice);

    switch(choice)

    {
        case 1: ans=num1+num2;
                break;
        case 2:ans=num1-num2;
                break;
        case 3 :ans=num1*num2;
                break;
        case 4:
                if(num2==0)
                    printf("cannot divide by zero");
                else
                    ans=num1/num2;
                break;
        default:printf("\ninvalid choice");
                break;


    }
    printf("\nans=%d",ans);

    return 0;
}