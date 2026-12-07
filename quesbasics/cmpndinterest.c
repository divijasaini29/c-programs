#include <stdio.h>
#include <math.h>
int main(){
    float principalamount,time,rate,ci;
    scanf("%f %f %f",&principalamount,&rate,&time);
    ci=principalamount*(pow(1.0+rate/100.0,time)-1.0);
    printf("%.2f",ci);
}