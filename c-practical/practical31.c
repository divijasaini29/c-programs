#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], copy[100];
    int choice;

    printf("Enter first string: ");
    scanf(" %99[^\n]", str1);

    do
    {
        printf("\n\n--- STRING MENU ---\n");
        printf("1. Find Length\n");
        printf("2. Copy String\n");
        printf("3. Concatenate Strings\n");
        printf("4. Compare Strings\n");
        printf("5. Reverse String\n");
        printf("0. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Length = %zu", strlen(str1));
                break;

            case 2:
                strcpy(copy, str1);
                printf("Copied String = %s", copy);
                break;

            case 3:
                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);

                if(strlen(str1) + strlen(str2) < sizeof(str1))
                {
                    strcat(str1, str2);
                    printf("Concatenated String = %s", str1);
                }
                else
                {
                    printf("String too long");
                }
                break;

            case 4:
                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);

                if(strcmp(str1, str2) == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");
                break;

            case 5:
                strcpy(copy, str1);

                int len = strlen(copy);

                for(int i = 0; i < len/2; i++)
                {
                    char temp = copy[i];
                    copy[i] = copy[len-1-i];
                    copy[len-1-i] = temp;
                }

                printf("Reverse = %s", copy);
                break;

            case 0:
                printf("Exiting program");
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 0);

    return 0;
}