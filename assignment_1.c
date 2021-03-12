#include<stdio.h>

int main(void)


{
    int day,month,year;
    int a,b,c;
    printf("Today's date :2020-1-28\n");
    printf("Enter Year Month Day :");
    scanf("%d%d%d",&a,&b,&c);
    year=2020-a;
    month=2-b;
    day=11-c;
    if(year<0)
    {
        year=year*-1;
    }
    if(month<0)
    {
        month=month*-1;
    }
    if(day<0)
    {
        day=day*-1;
    }
    printf("Your age is :%d year %d month %d day",year,month,day);
    return 0;
}
