#include <stdio.h>
int printnumber(int x,int y){
    //printf("Hello World %d",x+y);
    return x+y;//a value=x and b value=y this x+y is return to the function that is printnumber and printed and we cannot return and print at the same time
}
int main(){
    int a=7,b=8;
    printnumber(a,b);
    printf("%d",printnumber(a,b)); 
}