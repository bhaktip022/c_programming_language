//simple calculator using do while
//using enum---->typedef
#include<stdio.h>

typedef enum menudriven{
    add,minus,multiply,divide
}menuchoice_t;

int main(void)
{
    int num1,num2,ans;
     menuchoice_t choice;
    do{

        printf("\nenter num1=");
        scanf("%d",&num1);
        printf("\nenter num2=");
        scanf("%d",&num2);

        printf("\n1.add\n2.minus\n3.multiply\n4.divide");
        printf("\nenter choice=");
        scanf("%d",&choice);

        switch(choice)
        {
            case 0:return 0;
            case 1:ans=num1+num2;
                    break;
            case 2:ans=num1-num2;
                    break;
            case 3:ans=num1*num2;
                    break;
            case 4: if(num2==0)
                        printf("\ncannot divide by zero");
                    else
                        ans=num1/num2;
                    break;
            default:printf("\ninvalid choice");
                    continue;
        }
        printf("\nans=%d",ans);
        printf("\npress 1 to continue or 0 to exit");
        scanf("%d",&choice);

    }while(choice!=0);

    return 0;
}