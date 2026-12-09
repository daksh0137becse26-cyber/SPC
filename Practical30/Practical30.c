/*Write a menu-driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc.*/

#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], temp[100];
    int choice, i, len, result;

    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);

    do
    {
        printf("\n------ MENU ------\n");
        printf("1. Length of first string (strlen)\n");
        printf("2. Concatenate strings (strcat)\n");
        printf("3. Copy second string to first (strcpy)\n");
        printf("4. Compare strings (strcmp)\n");
        printf("5. Reverse first string (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Length of \"%s\" = %d\n", str1, (int)strlen(str1));
                break;

            case 2:
                strcpy(temp, str1);
                strcat(temp, str2);
                printf("After concatenation: %s\n", temp);
                break;

            case 3:
                strcpy(temp, str2);
                printf("Copied string: %s\n", temp);
                break;

            case 4:
                result = strcmp(str1, str2);
                if (result == 0)
                    printf("Strings are equal\n");
                else if (result > 0)
                    printf("First string is greater than second\n");
                else
                    printf("First string is smaller than second\n");
                break;

            case 5:
                len = strlen(str1);
                for (i = 0; i < len; i++)
                    temp[i] = str1[len - 1 - i];
                temp[len] = '\0';
                printf("Reversed string: %s\n", temp);
                break;

            case 6:
                printf("Exiting program\n");
                break;

            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);

    return 0;
}
