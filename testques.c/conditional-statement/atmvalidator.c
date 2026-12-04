#include <stdio.h>
int main()
{
    int amount,balance,remainingbalance;
    scanf("%d %d",&amount,&balance);
    if(amount <= 0){
        printf("Invalid Amount");
    }else{
        if(balance <= amount){
            printf("Insufficient Balance");
        }else if(amount % 100 == 0){
            remainingbalance=balance - amount;
            printf("%d",remainingbalance);
        }else{
            printf("Invalid Denomination");
        }
    }
}