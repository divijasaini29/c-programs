#include <stdio.h>
#include <stdlib.h>
int main()
{
    int crate1,crate2;
    scanf("%d %d",&crate1,&crate2);
    int dist1 = abs(crate1 -100);
    int dist2 = abs(crate2 - 100);
    if(dist1 < dist2){
        printf("%d is closer to 100");
    } else if(dist2 < dist1){
        printf("%d is closer to 100");
    } else{
        printf("both are equally close");
    }
}