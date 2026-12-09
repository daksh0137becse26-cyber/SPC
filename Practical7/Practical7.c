/*Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly.*/

#include <stdio.h>

int main()
{
    int a = 12, b = 5, x;

    printf("a = %d, b = %d\n", a, b);

    printf("\n--- Arithmetic ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\n--- Relational ---\n");
    printf("a > b  = %d\n", a > b);
    printf("a < b  = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);
    printf("a >= b = %d\n", a >= b);
    printf("a <= b = %d\n", a <= b);

    printf("\n--- Logical ---\n");
    printf("(a > 10) && (b > 10) = %d\n", (a > 10) && (b > 10));
    printf("(a > 10) || (b > 10) = %d\n", (a > 10) || (b > 10));
    printf("!(a > b) = %d\n", !(a > b));

    printf("\n--- Assignment ---\n");
    x = a;
    printf("x = a   -> x = %d\n", x);
    x += 3;
    printf("x += 3  -> x = %d\n", x);
    x -= 2;
    printf("x -= 2  -> x = %d\n", x);
    x *= 2;
    printf("x *= 2  -> x = %d\n", x);
    x /= 4;
    printf("x /= 4  -> x = %d\n", x);
    x %= 3;
    printf("x %%= 3  -> x = %d\n", x);

    printf("\n--- Increment / Decrement ---\n");
    x = 5;
    printf("x = %d\n", x);
    printf("x++ = %d\n", x++);
    printf("x after x++ = %d\n", x);
    printf("++x = %d\n", ++x);
    printf("x-- = %d\n", x--);
    printf("x after x-- = %d\n", x);
    printf("--x = %d\n", --x);

    printf("\n--- Bitwise ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}  
