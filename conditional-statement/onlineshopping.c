#include <stdio.h>
int main()
{
int amount,membership,finalamount,discount;
scanf("%d %d",&amount,&membership);
if(amount <= 1000){
    discount=0;
}
if(amount > 1000 && amount< 5000){
     if(membership==1){
    discount=amount*10/100;
}else {
    discount=amount*5/100;
}}
if(amount >= 5000){
    if(membership==1){
    discount=amount*20/100;
}else {
    discount=amount*10/100;
}}
finalamount=amount-discount;
printf("%d",finalamount);
}