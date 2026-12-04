/*#include <stdio.h>
int main(){
    int i,j,x=10;
    for(i=1;i<=x;i++){//how many lines in code
        for(j=1;j<=x;j++){//how much code in each lines
            printf("*");
        }
        printf("\n");
    }
}*/


/*#include <stdio.h>
int main(){
    int i,j,x=10;
    for(i=1;i<=x;i++){
        for(j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }
}*/


/* #include <stdio.h>
int main(){
    int i,j,x=5;
    for(i=1;i<=x;i++){
        for(j=1;j<=i;j++){
            printf("%d",i);
        }
        printf("\n");
    }
}*/

/*#include <stdio.h>
int main(){
    int i,j,x=5,count=0;
    for(i=1;i<=x;i++){
        for(j=1;j<=i;j++){
            printf("%d ",++count);
        }
        printf("\n");
    }
}*/


/*#include <stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=5;i++){
        for(j=1;j<=5-i;j++){
            printf(" ");
        }
        for(k=1;k<=i;k++){
            printf("* ");
        }
        printf("\n");
    }
}*/


/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=i;j++){
            printf("* ");
        }
    printf("\n");
}
}*/

/*#include <stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=5;i++){
        for(j=1;j<=5-i;j++){
            printf(" ");
        }
        for(k=1;k<=i;k++){
    printf("* ");

}printf("\n");
    }
}*/

//hollow rectangle
/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(i==1 || i==5 ||j==1 || j==5){
            printf("* ");
        }else{
        printf("  ");
    }
}
printf("\n");
    }
}*/


//hollow pyramid
/*#include <stdio.h>
int main() {
    int n;
      printf("Enter number of rows: ");
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) {
        // Print spaces before stars
        for(int j = 1; j <= n - i; j++) {
            printf(" ");
        }
        // Print stars and spaces
        for(int j = 1; j <= 2 * i - 1; j++) {
             if(j == 1 || j == 2 * i - 1 || i == n) {
                printf("*");
            }
            else {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}*/


/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==2 || i==5 ||j==5 ||i==1){//alphabet D
                printf("* ");
            }else{
                printf("  ");
            }
        }printf("\n");
    }

}*/

/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=7;i++){
        for(j=1;j<=7;j++){
            if(i==1 ||j==4 ||i==7){//alphabet I
                printf("* ");
            }else{
                printf("  ");
            }
        }printf("\n");
    }
}*/

/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=7;i++){
        for(j=1;j<=7;j++){
            if(i==1 ||j==4 ||i==7){//alphabet J not done
                printf("* ");
            }else{
                printf("  ");
            }
        }printf("\n");
    }
}*/

/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==1 ||i==1 ||j==5 ||i==3){//alphabet A
                printf("* ");
            }else{
                printf("  ");
            }
        }printf("\n");
    }
}*/

/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==1 ||i==3 ||j==5){//alphabet H
                printf("* ");
            }else{
                printf("  ");
            }
        }printf("\n");
    }
}*/

/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==1 ||i==5 ||j==5){//alphabet U
                printf("* ");
            }else{
                printf("  ");
            }
        }printf("\n");
    }
}*/

/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==1 ||i==1 ||i==3 ||i==5){//alphabet E
                printf("* ");
            }else{
                printf("  ");
            }
        }printf("\n");
    }
}*/

/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==1 ||i==1 ||i==3){//alphabet F
                printf("* ");
            }else{
                printf("  ");
            }
        }printf("\n");
    }
}*/

/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==1 ||i==5){//alphabet L
                printf("* ");
            }else{
                printf("  ");
            }
        }printf("\n");
    }
}*/

/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==1 ||i==1 ||i==3||i==2 && j==5){//alphabet P
                printf("* ");
            }else{
                printf("  ");
            }
        }printf("\n");
    }
}*/

/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==1 ||i==1 ||i==3||i==2 && j==5 ||i==4 &&j==3 ||i==5 && j==5){//alphabet R
                printf("* ");
            }else{
                printf("  ");
            }
        }printf("\n");
    }
}*/

//ulta triangle
/*#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a=n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=a;j++){
            printf("* ");
        }
    a--;
    printf("\n");

}}*/

//number triangle
/*#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("%d ",j);
        }
    printf("\n");

}}*/

//odd no triangle
/*#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        int a=1;
        for(int j=1;j<=i;j++){
            printf("%d ",a);
            a+=2;
        }
    printf("\n");

}}*/

//alphabet triangle
/*#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        int a=1;
        for(int j=1;j<=i;j++){
            int d=a+64;
            char ch=(char)d;
            printf("%c ",d);
            a++;
        }
    printf("\n");

}}*/

//alphabet and no triangle
/*#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        int a=1;
        for(int j=1;j<=i;j++){
            if(i%2!=0){
                printf("%d ",j);
            }else{
            int d=a+64;
            char ch=(char)d;
            printf("%c ",d);
            a++;
        }}
    printf("\n");

}}*/

//starplus
/*#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            int a=n/2+1; //or without input i==3 || j==3
            if(j==a || i==a){
                printf("* ");
            }else{
            printf("  ");
        }}
    printf("\n");

}}*/

//starcross
/*#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==j || i+j==n+1){
                printf("* ");
            }else{
            printf("  ");
        }}
    printf("\n");

}}*/

//floyd triangle
/*#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
                printf("%d ",a);
                a++;
            }
    printf("\n");

}}*/

//0-1 triangle
/*#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a;
    for(int i=1;i<=n;i++){
        if(i%2!=0) a=1;
        else a=0;
        for(int j=1;j<=i;j++){
            printf("%d ",a);
            if(a==0) a=1;
            else a=0;
            }
    printf("\n");

}}*/

//rightside star triangle
/*#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
    for(int j=1;j<=n-i;j++){
        printf("  ");
    }for(int k=1;k<=i;k++){
        printf("* ");
    }
    printf("\n");

}}*/

//starpyramid
/*#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int nst=1;
    for(int i=1;i<=n;i++){
    for(int k=1;k<=n-i;k++){
        printf("  ");
    }for(int j=1;j<=nst;j++){
        printf("* ");
    }
    nst=nst+2;
    printf("\n");

}}*/

//number pyramid
/*#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int nsp=n-1;
    for(int i=1;i<=n;i++){
        int a=i-1;
    for(int k=1;k<=nsp;k++){
        printf("  ");
    }nsp--;
    for(int j=1;j<=i;j++){
        printf("%d ",j);
    }
    for(int q=1;q<=i-1;q++){
        printf("%d ",a);
        a--;
    }
    printf("\n");

}}*/

//butterfly
/*#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("*");
        }
        for(int j=2*i;j<2*n;j++){
             printf(" ");
        }
        for(int j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }
    for(int i=n;i>=1;i--){
        for(int j=1;j<=i;j++){
            printf("*");
        }
        for(int j=2*i;j<2*n;j++){
            printf(" ");
        }
        for(int j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }
}*/

//numeric butterfly
/*#include <stdio.h>
int main()
{
    int n, i, j, k;
    scanf("%d", &n);
    for(i = 1; i <= 2*n; i++)
    {
        if(i <= n)
            k = i;
        else
            k = 2*n - i;
        // Print increasing numbers
        for(j = 1; j <= k; j++)
        {
            printf("%d", j);
        }
        // Print spaces
        for(j = 1; j <= 2*(n-k); j++)
        {
            printf(" ");
        }
        // Print decreasing numbers
        for(j = k; j >= 1; j--)
        {
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}*/