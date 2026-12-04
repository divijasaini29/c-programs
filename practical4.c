#include <stdio.h>

int main(void) {
    int age = 19;
    float percentage = 87.5f;
    char grade = 'A';
    const int YEAR = 2026;

    printf("Age = %d\\n", age);
    printf("Percentage = %.2f\\n", percentage);
    printf("Grade = %c\\n", grade);
    printf("Year = %d\\n", YEAR);
    return 0;
}