//Two matrices are identical
/*#include <stdio.h>
int main(){
int first[10][10],second[10][10],r,c,i,j,flag=0;
scanf("%d %d",&r,&c);
for(i=0;i<r;i++){
    for(j=0;j<c;j++){
        scanf("%d",&first[i][j]);
    }
}
for(i=0;i<r;i++){
    for(j=0;j<c;j++){
        scanf("%d",&second[i][j]);
    }
}
for(i=0;i<r;i++){
    for(j=0;j<c;j++){
        if(first[i][j]!=second[i][j]){
            flag=1;
            break; 
        }
    }
}
if(flag==1){
    printf("Matrices are Not Identical");
}else{
    printf("Matrices are Identical");
}
}*/

//Matrix is sparse(2d)
/*#include <stdio.h>
int main(){
    int first[10][10],r,c,i,j,count=0;
    scanf("%d %d",&r,&c);
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",first[i][j]);
            if(first[i][j]==0){
                count++;
            }
        }
    }
    printf("Zero Elements = %d\n",count);
    printf("Total Elements = %d\n",r*c);
    if(count > (r*c)/2){
        printf("Sparse Matrix");
    }else{
        printf("Not a Sparse Matrix");
    }
}*/

//Sum of Diagonal Matrix(2d)
/*#include <stdio.h>
int main(){
    int first[10][10],n,i,j,total=0;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
        scanf("%d",&first[i][j]);
    }
}
for(i=0;i<n;i++){
    primary = primary + first[i][i];
    secondary = seconday + first[i][n-1-i];
}
total=primary+secondary;
if(n%2!=0){
    total=total-first[n/2][n/2];
}
printf("Primary Diagonal Sum = %d\n",primary);
printf("Secondary Diagonal Sum = %d\n",secondary);
printf("Total Diagonal Sum = %d",total);
}*/

#include <stdio.h>
int main(){
    int r,c,found,x,y,repeatetion;
    scanf("%d %d",&r,&c);
    int first[r][c],second[r][c],i,j;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&first[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&second[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            found=0;
            repeatetion=0;
            for(x=0;x<r;x++){
                for(y=0;y<c;y++){
                    if(first[i][j]==second[x][y]){
                        found =1;
                        //printf("%d ",first[i][j]);
                    }
                }
            }
            for(x=0;x<i;x++){
                for(y=0;y<c;y++){
                    if(first[x][y] == first[i][j]){
                        repeatetion =1;
                    }
                }
            }
            for(x=0;x<j;x++){
                if(first[x][y] == first[i][j]){
                        repeatetion =1;
                }
            }
            if(found && !repeatetion){
                printf("%d",first[i][j]);
            }

        }
    }
}