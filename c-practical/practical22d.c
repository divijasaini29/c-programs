#include <stdio.h>

int a = 100;

int main()
{
    extern int a;

    printf("Value of a = %d", a);

    return 0;
}