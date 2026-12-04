#include <stdio.h>
int main()
{
   int data,customertype;
   scanf("%d %d",&data,&customertype);
   if(customertype == 1){
    printf("Buisness Plan");
   } else if(data <= 2){
    printf("Basic Plan");
   } else if(data > 2 && data <= 10){
    printf("Standard Plan");
   } else if(data > 10 && data <= 30){
    printf("Premium Plan");
   } else if(data > 30){
    printf("Unlimited PLan");
   }

    }