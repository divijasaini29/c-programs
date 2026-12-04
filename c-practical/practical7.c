#include <stdio.h>

int main(void) {
    int a, b, c;
    float average;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    int largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    average = (float)(a + b + c) / 3;

    printf("Largest = %d\\n", largest);
    printf("Average after type casting = %.2f\\n", average);
    printf("Integer division 7/2 = %d\\n", 7/2);
    printf("Floating division (float)7/2 = %.2f\\n", (float)7/2);
    return 0;
}