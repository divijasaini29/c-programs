#include <stdio.h>
int main()
{
    int age,permit;
    scanf("%d %d",&age,&permit);
    if(age < 18){
        printf("Not Eligible");
    } else if(age >= 18 && age <= 20){
        if(permit == 1){
            printf("Eligible With Valid Permit");
        } else{
            printf("Learner Permit Required");
        }
    }  if(age >= 21){
        printf("Directly Eligible");
    
    }
}