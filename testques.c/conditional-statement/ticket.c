#include <stdio.h>
int main()
{
    int age,weekend,ticket;
    scanf("%d %d",&age,&weekend);
    if(age < 0){
        printf("Invalid Age");
    }else{
    if(age < 12){
        ticket=100;
    }else if(age < 59){
        ticket=200;
    }else{
        ticket=120;
    }
    if(weekend == 1){
        ticket=ticket+50;
    }
    printf("%d",ticket);
}}