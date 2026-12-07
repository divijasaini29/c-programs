#include <stdio.h>
int main()
{
    int employeeid;
    char nameinitial;
    double basicsalary,bonuspercentage,bonus,finalsalary;
    scanf("%d %c %lf %lf",&employeeid,&nameinitial,&basicsalary,&bonuspercentage);
    bonus = (basicsalary * bonuspercentage) / 100;
    finalsalary = basicsalary + bonus;
    printf("%d\n %c\n %.2lf\n %.2lf\n %.2lf\n",employeeid,nameinitial,basicsalary,bonus,finalsalary);
}