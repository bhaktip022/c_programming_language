//print how many days in month using enum ----->by typedef 
//method 2

#include<stdio.h>

enum months{
    Exit,Jan,Feb,March,April,May,June,July,Aug,Sept,Oct,Nov,Dec
};
typedef enum months months_t;

int main(void)
{
    int year;
    months_t month;
    printf("\nenter month=");
    scanf("%d",&month);

    switch(month)
    {
        case Exit : return 0;
        case Jan :printf("Jan has 31 days");
                break;
        case Feb :printf("enter year=");
                    scanf("%d",&year);
                    if(year%4==0 && year%100!=0 || year%400==0)
                            printf("feb has 29 days");
                    else        
                            printf("feb has 28 days");
                    break;
        case March : printf("march has 31 days");
                    break;
        case April:printf("April has 30 days");
                    break;
        case May:printf("may has 31 days");
                    break;
        case June:printf("June has 30 days");
                    break;
        case July:printf("july has 31 days");
                    break;
        case Aug:printf("aug has 31 days");
                break;
        case Sept:printf("sept has 30 days");
                break;
        case Oct:printf("oct has 31 day");
                    break;
        case Nov:printf("Nov has 30 days");
                break;
        case Dec:printf("dec has 31 days");
                break;
        default:printf("\ninvalid month");
                break;

    }

    printf("\nsize of month=%d",sizeof(month));
    printf("\nsize of enum month=%d",sizeof(months_t));

    return 0;
}
