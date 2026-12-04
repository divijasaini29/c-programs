#include <stdio.h>
int main()
{
    int age,income,riskscore,premium,discount=0,reduction=0;
    scanf("%d %d %d",&age,&income,&riskscore);
    if(age < 18){
        premium=0;
    }else if(age <= 30){
        premium=15000;
    }else if(age <= 45){
        premium=20000;
    }else if(age <= 60){
        premium=25000;
    }else{
        premium=30000;
    }
    if(riskscore >= 20){
        discount=premium*10/100;
    }else if(riskscore >= 50){
        discount=premium*5/100;
    }
    premium=premium-discount;
    if(income >= 1200000){
        reduction=2000;
    }else if(income >= 800000){
        reduction=1000;
    }
    premium=premium-reduction;
    printf("%d",premium);
}