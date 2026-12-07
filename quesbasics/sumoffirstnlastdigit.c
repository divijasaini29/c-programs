#include <stdio.h>
int main(){
    int fourdigitno,firstdigit,lastdigit,totalno;
    scanf("%d",&fourdigitno);
    firstdigit=fourdigitno/1000;
    lastdigit=fourdigitno%10;
    totalno=firstdigit+lastdigit;
    printf("%d",totalno);
}