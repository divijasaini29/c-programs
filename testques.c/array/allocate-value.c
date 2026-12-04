/*#include <stdio.h>
int main(){
    int myarray[10];
    for(int i=0;i<10;i++){
        scanf("%d",&myarray[i]);
    }
    for(int i=0;i<10;i++){
        printf("%d",myarray[i]);
    }
}*/

//sum-array-value
/*#include <stdio.h>
int main(){
    int myarray[100],n,sum=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&myarray[i]);
    }
    for(int i=0;i<n;i++){
        printf("%d",myarray[i]);
        sum=sum+myarray[i];
    }
    printf("%d",sum);
}*/

//max value
/*#include <stdio.h>
int main(){
    int myarray[100],n,sum=0,max=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&myarray[i]);
    }
    for(int i=0;i<n;i++){
        printf("%d",myarray[i]);
        sum=sum+myarray[i];
        if(max < myarray[i]){
            max=myarray[i];
        }
    }
    printf("%d",sum);
    printf("%d",max);
}*/

//min value
/*#include <stdio.h>
int main(){
    int myarray[100],n,sum=0,min=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&myarray[i]);
    }
    for(int i=0;i<n;i++){
        printf("%d",myarray[i]);
        sum=sum+myarray[i];
        if(min > myarray[i]){
            min=myarray[i];
        }
    }
    printf("%d",sum);
    printf("%d",min);
}/*

/*//insert element
#include <stdio.h>
int main(){
    int myarray[100],n,sum=0,max=0,newelement,position;
    scanf("%d",&n);
    printf("\n================\n");
    for(int i=0;i<n;i++){
        scanf("%d",&myarray[i]);
    }
      printf("\n================\n");
    scanf("%d %d",&newelement,&position);
        printf("\n================\n");
        for(int j=n;j>=position;j--){
            myarray[j]=myarray[j-1];
        }
        myarray[2]=newelement;
          printf("\n================\n");
          for(int i=0;i<=n;i++){
            printf("%d ",myarray[i]);
          }
}*/

//ascending order
/*#include <stdio.h>
int main(){
    int x[]={31,3,5,67,28,7},temp;
    int length =sizeof(x)/sizeof(x[0]);
    printf("\n==================\n");
    for(i=0;i<length;i++){
        printf("%d ",x[i]);
    }
    for(int i=0;i<length;i++){
        if(x[i]>x[i+1]){//if '<' then descending order
            temp=x[i];
            x[i]=x[i+1];
            x[i+1]=temp;
        }
    }
    printf("\n==================\n");
    for(i=0;i<length;i++){
        printf("%d ",x[i]);
}}*/

//
/*#include <stdio.h>
int main(){
    int x[]={31,3,5,67,28,7},temp;
    int length =sizeof(x)/sizeof(x[0]);
    printf("\n==================\n");
    for(i=0;i<length;i++){
        printf("%d ",x[i]);
    }
    printf("\n==================\n");
    for(i=0;i<length;i++){
        for(j=0;j<length;j++){
            if(x[i]>x[j]){
                temp=x[i]=x[j];
                x[j]=temp;
            }
        }
}
  printf("\n==================\n");
for(i=0;i<length;i++){
        printf("%d ",x[i]);
    }
}*/

/*#include<stdio.h>
int main()
{

    int n,i,j,temp;
    scanf("%d",&n);
    char myarray[n];
    printf("\n=====================\n");
    for(i=0;i<n;i++){
        scanf(" %c",&myarray[i]);
    }
    printf("\n=====================\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++){
            if (myarray[i]>myarray[j]){
                temp = myarray[i];
                myarray[i]=myarray[j];
                myarray[j]=temp;
            }
        }
    }
    printf("\n=====================\n");
    for(i=0;i<n;i++){
        printf("%c ",myarray[i]);
    }
    printf("highest is %c",myarray[0]);
    printf("lowest is %c",myarray[n-1]);
}*/
  
