#include <stdio.h>
int main(){
    int myarray[5];
    int myarray1[]={56,9,87,29,23};
    printf("%d\n",my array1[1]);
    myarray1[1]=456;
    printf("%d",myarray1[1]);
    for(int i=0;i<5;i++){
        printf("%d",myarray1[i]);
    }
    printf("%d",sizeof(myarray1[0]));
    printf("\n%d\n",sizeof(myarray1));
    int length=sizeof(myarray1)/sizeof(myarray1[10]);
    printf("\n %d",length);
}

