#include <stdio.h>

int main(void) {
    int a = 10;
    unsigned int b = 20U;
    short int c = 5;
    long int d = 100000L;
    float f = 2.5f;
    double x = 3.14159;
    char ch = 'C';

    printf("a=%d, b=%u, c=%hd, d=%ld\\n", a, b, c, d);
    printf("f=%.2f, x=%.5lf, ch=%c\\n", f, x, ch);
    printf("sizeof(int) = %zu bytes\\n", sizeof(int));
    printf("sizeof(unsigned int) = %zu bytes\\n", sizeof(b));
    printf("sizeof(short) = %zu bytes\\n", sizeof(c));
    printf("sizeof(long) = %zu bytes\\n", sizeof(d));
    printf("sizeof(float) = %zu bytes\\n", sizeof(f));
    printf("sizeof(double) = %zu bytes\\n", sizeof(x));
    printf("sizeof(char) = %zu byte\\n", sizeof(ch));
    return 0;
}