#include <stdio.h>
int main()
{
    int m1,m2,m3,avg;
    scanf("%d %d %d",&m1,&m2,&m3);
     if(m1 < 35 || m2 < 35 || m3< 35){
        printf("Fail");
    }else{
    avg=m1+m2+m3/3;
     if(avg >= 90){
        printf("Grade A");
    }else if(avg >= 75){
        printf("Grade B");
    }else if(avg >= 60){
        printf("Grade C");
    }else{
        printf("Grade D");
    }
    
}
}