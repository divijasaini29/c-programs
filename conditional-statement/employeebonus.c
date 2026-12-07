#include <stdio.h>
int main()
{
    int experience,rating,bonus;
    float salary,finalsalary;
    scanf("%f %d %d",&salary,&experience,&rating);
    if(salary > 50000 && rating < 5){
        bonus=0;
    }else if(experience >= 5 && rating >= 8){
          bonus=(20.0/100.0)*salary;  
    }else if(experience >=3 && rating >= 6){
        bonus=(10.0/100.0)*salary;
    }else{
        bonus=(5.0/100.0)*salary;
    }
    finalsalary = salary +bonus;
    printf("%.2f",finalsalary);
}