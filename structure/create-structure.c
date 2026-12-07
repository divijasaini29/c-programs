#include <stdio.h>
#include <string.h>
struct studentInfo{
    char name[50];
    int rollno;
    float marks;
};
int main(){
    int n,i;
    scanf("%d",&n);

    struct studentInfo s1[n];
    for(i=0;i<n;i++){
    scanf("%s",&s1[i].name);
    scanf("%d",&s1[i].rollno);
    scanf("%f",&s1[i].marks);
    }

    for(i=0;i<n;i++){  
    strcpy(s1.name,"Amit");
    printf("%s\n",s1[i].name);
    printf("%d\n",s1[i].rollno);
    printf("%f\n",s1[i].marks);
}}