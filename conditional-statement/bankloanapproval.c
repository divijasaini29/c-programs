#include <stdio.h>
int main()
{
    int age,salary,credit;
    scanf("%d %d %d",&age,&salary,&credit);
    if(age < 21 || age > 60 || salary < 30000){
        printf("Loan Rejected");
    } else if(credit >= 750){
        printf("Low Interest Loan");
    } else if(credit >=650 && credit <= 749){
        printf("Standard Loan");
    } else if(credit < 650){
        printf("Loan Rejected");
    }

    }