/*#include <stdio.h>
#include <stdlib.h>
int main(){
    int x= -35;
    printf("actual value is %d\n",x);
    printf("absolute value is %d\n",abs(x));
}*/

/*#include <stdio.h>
#include <string.h>
int main(){
    char myword[]="welcome";
    printf("%zu\n",strlen(myword));
}*/


/*#include <stdio.h>
#include <string.h>
int main(){
    char myword[]="welcome";
    char destinationword[strlen(myword)];
    printf("%zu\n",strlen(myword));
    strcpy(destinationword,myword);
    printf("destination word is %s",destinationword);
}*/



/*#include <stdio.h>
#include <string.h>
int main(){
    char myword[]="welcome";
    char destinationword[strlen(myword)];
    printf("%zu\n",strlen(myword));
    strcpy(destinationword,myword);
    printf("destination word is %s",destinationword);
    (strcmp(destinationword,myword)==0)?printf("equal\n"):printf("not equal\n");
}*/



/*#include <stdio.h>
#include <math.h>
int main(){
    int b=6;
    printf("cube of a number %.0f\n",pow(b,3));
}*/



/*#include <stdio.h>
#include <math.h>
int main(){
    float c=8.1;
    printf("ceil %.0f\n",ceil(c));
    printf("floor %.0f\n",floor(c));
}*/



/*#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
int main(){
    int x=35;
    float c=8.1;
    char myword[]="welcome";
    char destinationword[strlen(myword)];
    int b=6;
    printf("actual value is %d\n",x);
    printf("absolute value is %d\n",abs(x));
    printf("%zu\n",strlen(myword));
    strcpy(destinationword,myword);
    printf("destination word is %s",destinationword);
    (strcmp(destination,myword)==0)?printf("equal\n"):printf("not equal\n");
    printf("square of a number %.0f\n",pow(b,3));
    printf("ceil %.0f\n",ceil(c));
    printf("floor %.0f\n",floor(c));
    (isalpha('4'))?printf("alphabet"):printf("not an alphabet");
}*/


#include <stdio.h>
#include <ctype.h>
int main()
{
    (isalpha('4'))?printf("alphabet\n"):printf("not an alphabet\n");
    (isupper('D'))?printf("uppercaseletter\n"):printf("not uppercaseletter\n");
    (islower('U'))?printf("lowercaseletter\n"):printf("not lowercaseletter\n");
    (isdigit('2'))?printf("digit\n"):printf("not a digit\n");
    (ispunct('@'))?printf("specialchar\n"):printf("not a specialchar\n");
}