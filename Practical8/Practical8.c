/*Write a program using the ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.*/

#include <stdio.h>

int main()
{
    int a, b, c, max;
    int x = 10, y = 4;
    float f = 7.85;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    printf("\n--- Type Casting ---\n");

    printf("x / y without cast = %d\n", x / y);
    printf("x / y with cast    = %.2f\n", (float)x / y);

    printf("float %.2f to int  = %d\n", f, (int)f);

    printf("char '%c' to int   = %d\n", ch, (int)ch);

    printf("int 97 to char     = %c\n", (char)97);

    printf("int 5 to float     = %.2f\n", (float)5);

    return 0;
}  
