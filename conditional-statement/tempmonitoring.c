#include <stdio.h>
int main()
{
    int temp,cooling;
    scanf("%d %d",&temp,&cooling);
    if(cooling == 0 && temp >= 70){
        printf("Shutdown");
    } 
    else if(temp < 20){
        printf("Cold");
    } else if(temp >= 20 && temp <= 49){
        printf("Normal");
    } else if(temp >= 50 && temp <= 69){
        printf("Warning");
    } else if( temp <= 89){
        printf("Critical");
    } else{
        printf("Emergency");
    }
}