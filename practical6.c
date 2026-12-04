#include <stdio.h>

int main(void) {
    int a = 12, b = 5;

    printf("Arithmetic: + %d, - %d, * %d, / %d, %% %d\\n",
           a+b, a-b, a*b, a/b, a%b);
    printf("Relational: a>b = %d, a==b = %d\\n", a>b, a==b);
    printf("Logical: (a>b && b>0) = %d, (a<0 || b>0) = %d\\n",
           (a>b && b>0), (a<0 || b>0));

    a += 2;
    printf("After a += 2: %d\\n", a);
    printf("Pre-increment: %d\\n", ++a);
    printf("Post-decrement: %d\\n", a--);
    printf("After decrement: %d\\n", a);

    printf("Bitwise AND = %d\\n", a & b);
    printf("Bitwise OR = %d\\n", a | b);
    printf("Bitwise XOR = %d\\n", a ^ b);
    printf("Left shift b << 1 = %d\\n", b << 1);
    printf("Right shift b >> 1 = %d\\n", b >> 1);
    return 0;
}