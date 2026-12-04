//reverse an array
/*#include <stdio.h>
int main()
{
    int a[100],n,i;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",a[i]);
    }
    for(i=n-1;i>=0;i--){
        printf("%d",a[i]);
    }
}*/

//search an element 
/*#include <stdio.h>
int main()
{
    int a[100],n,i,key,found=0;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",a[i]);
    }
    scanf("%d",&key);
    for(i=0;i<n;i++){
        if(key==a[i]){
            printf("Element found at index %d is",i);
            found=1;
            break;
        }else{
          printf("Element not found");   
        }
    }
}*/

//count even n odd
/*#include <stdio.h>
int main()
{
    int a[100],n,i,even=0,odd=0;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",a[i]);
    }
    for(i=0;i<n;i++){
        if(a[i]%2==0){
            even++;
        }else{
          odd++;   
        }
    }
    printf("even = %d\n",even);
    printf("odd = %d\n",odd);
}*/

//frequency of an element
/*#include <stdio.h>
int main()
{
    int a[100],n,i,key,count=0;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",a[i]);
    }
    scanf("%d",&key);
    for(i=0;i<n;i++){
        if(key==a[i]){
            count++;
        }
    }
    printf("frequency = %d",count);
}*/

//ascending order
/*#include <stdio.h>
int main()
{
    int a[100],i,j,temp;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",a[i]);
    }
    for(i=0;i<n-1;i++){
        for(j=0;j-1-i;j++){
           if(a[j]>a[j+1]){
            a[j]=temp;
            temp=a[j+1];
        }
    }}
    for(i=0;i<n;i++){
       printf("%d",a[i]);
    }
}*/

//remove duplicate element
/*#include <stdio.h>
int main()
{
    int a[100],i,j,n,k;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",a[i]);
    }
    for(i=0;i<n-1;i++){
        for(j=i+1;j<n;j++){
           if(a[j]==a[i]){
            for(k=j;k<n-1;k++){
                a[k]=a[k+1];
            }
            n--;
            j--;
        }
    }}
    for(i=0;i<n;i++){
       printf("%d",a[i]);
    }
}*/

//inserting an element
/*#include <stdio.h>
int main(){
    int i,j,k,a[100],n,num,pos;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    scanf("%d",&num);
    scanf("%d",&pos);
    for(i=n;i>=pos;i--){
        a[i]=a[i-1];
    }
    a[pos-1]=num;
    n++;
    for(i=0;i<n;i++){
        printf("%d",a[i]);
    }
}*/

//deletion of element
/*#include <stdio.h>
int main(){
    int a[100],n,i,j;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",a[i]);
    }
    scanf("%d",&pos);
    for(i=pos-1;i<n-1;i++){
        a[i]=a[i+1];
    }
    n--;
    for(i=0;i<n;i++){
        printf("%d",a[i]);
    }
}*/

//merging of 2 array
/*#include <stdio.h>
int main(){
    int a[100],b[100],c[100],i,n,m;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    scanf("%d",&m);
    for(i=0;i<m;i++){
        scanf("%d",&b[i]);
    }
    for(i=0;i<n;i++){
        c[i]=a[i];
    }
    for(i=0;i<m;i++){
        c[i+n]=b[i];
    }
    for(i=0;i<n+m;i++){
        printf("%d",c[i]);
    }
}*/

//common element in 2 array
/*#include <stdio.h>
int main(){
    int a[100],b[100],i,n,m,j;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    scanf("%d",&m);
    for(i=0;i<m;i++){
        scanf("%d",&b[i]);
    }
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            if(a[i]==b[j]){
                printf("%d ",a[i]);
                break;
            }
        }
    }
}*/

//count +ve,-ve n zero
/*#include <stdio.h>
int main() {
    int a[100], n, i;
    int positive = 0, negative = 0, zero = 0;
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if(a[i] > 0) {
            positive++;
        }
        else if(a[i] < 0) {
            negative++;
        }
        else {
            zero++;
        }
    }
    printf("Positive = %d\n", positive);
    printf("Negative = %d\n", negative);
    printf("Zero = %d\n", zero);
    return 0;
}*/

//array is sorted or not(arranged in ascending order or not)
/*#include <stdio.h>
int main() {
    int a[100], n, i;
    int sorted = 1;
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for(i = 0; i < n - 1; i++) {
        if(a[i] > a[i + 1]) {
            sorted = 0;
            break;
        }
    }
    if(sorted == 1) {
        printf("Array is sorted");
    }
    else {
        printf("Array is not sorted");
    }
    return 0;
}
*/

//left rotation of an array
/*#include <stdio.h>
int main(){
    int a[100],i,n,first;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    first=a[0];
    for(i=0;i<n-1;i++){
        a[i]=a[i+1];
        a[n-1]=first;
    }
    for(i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}*/