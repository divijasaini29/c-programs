#include <stdio.h>
int main()
{
    int noofyrs,days,remainingdays,remainingweeks,remainingday;
    scanf("%d",&days);
    noofyrs=days/365;
    remainingdays=days%365;
    remainingweeks=(remainingdays/7);
    remainingday=(remainingdays)-(remainingweeks*7);
    printf("%d %d %d",noofyrs,remainingweeks,remainingday);

}