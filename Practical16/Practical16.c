/* Write a program to print the following patterns:
(a) Left-aligned triangle

*
* *
* * *
* * * *
* * * * *
* * * * * *

(b) Right-aligned triangle

          *
        * *
      * * *
    * * * *
  * * * * *
* * * * * *
*/


// (i) Left-aligned triangle

#include <stdio.h>

int main()
{
    int i, j;
    int n = 6;

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    return 0;
}

// (ii) Right-aligned triangle

#include <stdio.h>

int main()
{
    int i, j, space;
    int n = 6;

    for (i = 1; i <= n; i++)
    {
        for (space = 1; space <= n - i; space++)
            printf("  ");
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    return 0;
}
