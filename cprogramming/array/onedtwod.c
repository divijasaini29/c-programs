  /*#include <stdio.h>
  int main(){
    int oned[5]={12,13,14,15,16};
    int twod[2][3]={{11,12,13},
                    {22,23,24}
                    };
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            printf("[%d,%d][%d] ",i,j,twod[i][j]);
        }
        printf("\n");
    }                
  }*/

 /* #include <stdio.h>
  int main(){
    int twod[10][10],r,c,i,j;
    scanf("%d %d",&r,&c);
    printf("\n==================\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&twod[i][j]);
        }
    }
    printf("\n=====================\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",&twod[i][j]);
  }
  printf("\n");
}}*/

/*#include<stdio.h>
int main()
{
    int a1[10][10],a2[10][10],a3[10][10],r,c,i,j;
    scanf("%d %d",&r,&c);
    printf("\n================\n");
    printf("Enter first array");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&a1[i][j]);
            a3[i][j]=a1[i][j];
        }
    }
    printf("\n================\n");

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("[%d] ",a1[i][j]);
        }printf("\n");
    }

    printf("Enter second array");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&a2[i][j]);
           a3[i][j]=a1[i][j]+a2[i][j];
        }
    }
    printf("\n================\n");

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("[%d] ",a2[i][j]);
        }printf("\n");
    }
    printf("Final array:");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("[%d] ",a3[i][j]);
        }printf("\n");
    }
}*/

/*#include <stdio.h>
int main(){
        int twod[10][10],r,c,i,j,trans[10][10];
    scanf("%d %d",&r,&c);
    printf("\n==================\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&twod[i][j]);
        }
    }
    printf("\n==================\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",twod[i][j]);
        }
        printf("\n");
    }
    printf("\n=====================\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            trans[j][i]= twod[i][j];
        }
  }
  printf("\n==================\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",trans[i][j]);
}
        printf("\n");
}}*/

/*#include <stdio.h>
int main(){
        int twod[10][10],r,c,i,j,trans[10][10];
    scanf("%d %d",&r,&c);
    printf("\n==================\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&twod[i][j]);
        }
    }
    printf("\n==================\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",twod[i][j]);
        }
        printf("\n");
    }
    printf("\n=====================\n");
    for(i=0;i<r;i++){
        for(j=i+1;j<c;j++){
           temp=twod[i][j];
           twod[i][j]=twod[j][i];
           twod[j][i]=temp;
        }
  }
  printf("\n==================\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",twod[i][j]);
}
        printf("\n");
}}*/


/*#include <stdio.h>
int main(){
        int twod[10][10],r,c,i,j,trans[10][10];
    scanf("%d %d",&r,&c);
    printf("\n==================\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&twod[i][j]);
        }
    }
    printf("\n==================\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",twod[i][j]);
        }
        printf("\n");
    }
    printf("\n=====================\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            trans[j][i]= twod[i][j];
        }
  }
  printf("\n==================\n");
    for(i=0;i<r;i++){
        max=twod[0][1];
        for(j=0;j<c;j++){
            if(max <twod[i][j]){
                max=twod[i][j];
            }}
            printf("%d ",max);
}
}*/

#include <stdio.h>
int main(){
    int r,c,found,x;
    scanf("%d %d" ,&r,&c);
    int first[r][c],second[r][c],i,j;
    for(i=0;i<r;i++){
        for (j=0;j<c;j++){
            scanf("%d",&first[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for (j=0;j<c;j++){
            scanf("%d",&second[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for (j=0;j<c;j++){
            for(x=0;x<r;x++){
                for(y=0;y<c;y++){
                    if(first[i][j]==second[x][y]){
                        found =1;
                        printf("%d",first[i][j]);
                    }
                }

            }

        }
    }


}