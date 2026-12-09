/*Given an array of integers, find all duplicates in the array.*/4

#include <stdio.h>

int main()
{
    int arr[100], n, i, j, k;
    int found = 0, alreadyPrinted;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");

    for (i = 0; i < n; i++)
    {
        alreadyPrinted = 0;

        for (k = 0; k < i; k++)
        {
            if (arr[k] == arr[i])
            {
                alreadyPrinted = 1;
                break;
            }
        }

        if (alreadyPrinted)
            continue;

        for (j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                printf("%d ", arr[i]);
                found = 1;
                break;
            }
        }
    }

    if (found == 0)
        printf("No duplicates found");

    printf("\n");

    return 0;
}  
