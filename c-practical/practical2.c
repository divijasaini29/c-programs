#include <stdio.h>
#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main(void) {
    const int MAX_MARKS = 100;
    double radius = 5.0;

    // Calculate the area of a circle using a macro constant.
    printf("PI = %.5f\\n", PI);
    printf("Area = %.2f\\n", PI * radius * radius);
    printf("Square of 6 = %d\\n", SQUARE(6));
    printf("Maximum marks = %d\\n", MAX_MARKS);
    return 0;
}