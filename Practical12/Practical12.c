/*Create a program to check whether a number is an Armstrong number or not using a for loop.*/

#include <stdio.h>

int main()
{
    int num, temp, digit, count = 0, i, p;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    for (; temp != 0; temp = temp / 10)
        count++;

    temp = num;

    for (; temp != 0; temp = temp / 10)
    {
        digit = temp % 10;
        p = 1;
        for (i = 1; i <= count; i++)
            p = p * digit;
        sum = sum + p;
    }

    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);

    return 0;
}
