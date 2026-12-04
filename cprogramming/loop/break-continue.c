#include <stdio.h>
int main(){
    for(int i=1;i<=20;i++){
        if(i==13){
            break;//ends at 13
            //continue;//skip 13
        }else{
            printf("%d\n",i);
        }
    }
}