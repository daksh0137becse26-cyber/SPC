/*Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.*/

#include <stdio.h>

int main()
{
    int a = 10, b = 3;
    short s = 100;
    long l = 100000L;
    unsigned int u = 50;
    float f = 5.5;
    double d = 10.75;
    char c = 'A';

    printf("Size of char = %d bytes\n", (int)sizeof(char));
    printf("Size of short = %d bytes\n", (int)sizeof(short));
    printf("Size of int = %d bytes\n", (int)sizeof(int));
    printf("Size of long = %d bytes\n", (int)sizeof(long));
    printf("Size of unsigned int = %d bytes\n", (int)sizeof(unsigned int));
    printf("Size of float = %d bytes\n", (int)sizeof(float));
    printf("Size of double = %d bytes\n", (int)sizeof(double));

    printf("\nArithmetic operations:\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("f + d = %.2f\n", f + d);
    printf("f * d = %.2f\n", f * d);

    return 0;
}
