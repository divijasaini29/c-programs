#include <stdio.h>
int main()
{
    int premium,coupon;
    float amount,finalamount,discount,additionaldiscount;
    scanf("%f %d %d",&amount,&premium,&coupon);
    if(amount >= 10000){
        discount=20.0/100.0*amount;
    } else if(amount >= 5000){
        discount=15.0/100.0*amount;
    }else if(amount >= 2000){
        discount=10.0/100.0*amount;
    }else{
        discount=5.0/100.0*amount;
    }
    if(premium == 1){
             discount=discount+5.0/100.0*amount;
    }
    if(coupon == 1){
        finalamount = finalamount - 500;
    }
    finalamount=amount - discount;
    printf("%.2f",finalamount);
}