//print how many days in month using enum ----->by typedef 
//method 1
#include<stdio.h>

typedef enum months 
{
    Exit,Jan,Feb,March,April,May,June,July,Aug,Sept,Oct,Nov,Dec

}months_t;


int main(void)
{
    int year ;
    months_t month;

    printf("\nenter month=");
    scanf("%d",&month);

    switch (month)
    {
    case 0 : return 0;
        case Jan : printf("Jan has 31 days");
                    break;
        case Feb : printf("enter year=");
                    scanf("%d",&year);

                    if(year%4==0 && year%100!=0 || year%400==0)
                        printf("Feb has 29 days");
                    else
                        printf("Feb has 28 days");
                    break;
        case March : printf("March ha 31 days");
                    break;
        case April : printf("April has 30 days");
                    break;
        case May : printf("\nMay has 31 days");
                    break;
        case June : printf("\nJune has 30 days");
                        break;
        case July : printf("July has 31 days");
                    break;
        case Aug : printf("Aug has 31 days");
                    break;
        case Sept : printf("Sept has 30 days");
                    break;
        case Oct : printf("Oct has 31 days");
                    break;
        case Nov : printf("Nov has 30 days");
                    break;
        case Dec : printf("Dec has 31 days");
                    break;
    
        default: printf("\ninvalid month");
                    break;
    }

    printf("\nsize of month=%d",sizeof(month));
    printf("\n size of enum months  =%d",sizeof(months_t));

    return 0;
}