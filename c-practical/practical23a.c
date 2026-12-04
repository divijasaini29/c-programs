#include <stdio.h>

int main()
{
    int n, marks[100], sum = 0;
    int highest, lowest;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        printf("Enter marks: ");
        scanf("%d", &marks[i]);
    }

    highest = lowest = marks[0];

    for(int i = 0; i < n; i++)
    {
        sum = sum + marks[i];

        if(marks[i] > highest)
            highest = marks[i];

        if(marks[i] < lowest)
            lowest = marks[i];
    }

    printf("Total = %d\n", sum);
    printf("Average = %.2f\n", (float)sum/n);
    printf("Highest = %d\n", highest);
    printf("Lowest = %d", lowest);

    return 0;
}