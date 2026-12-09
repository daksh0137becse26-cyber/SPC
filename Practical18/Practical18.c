/*Write programs for: (a) printing the first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) use break/continue/goto in a loop.*/

//(a) First 10 Fibonacci numbers

#include <stdio.h>

int main()
{
    int i, first = 0, second = 1, next;

    printf("First 10 Fibonacci numbers: ");

    for (i = 1; i <= 10; i++)
    {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }

    printf("\n");

    return 0;
}  

//(b) Sum of even numbers till N

#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i = i + 2)
        sum = sum + i;

    printf("Sum of even numbers till %d = %d\n", n, sum);

    return 0;
}

//(c) break, continue and goto in a loop

#include <stdio.h>

int main()
{
    int i;

    printf("Using continue (skip 3): ");
    for (i = 1; i <= 5; i++)
    {
        if (i == 3)
            continue;
        printf("%d ", i);
    }

    printf("\nUsing break (stop at 4): ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 4)
            break;
        printf("%d ", i);
    }

    printf("\nUsing goto (jump out at 3): ");
    for (i = 1; i <= 5; i++)
    {
        if (i == 3)
            goto end;
        printf("%d ", i);
    }

end:
    printf("\nLoop finished\n");

    return 0;
}
