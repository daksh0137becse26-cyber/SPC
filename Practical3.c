Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code

#include <stdio.h>

#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))

int main(void)
{
    int side = 5;
    float radius = 2.0;

    printf("Value of MAX = %d\n", MAX);
    printf("Square of %d = %d\n", side, SQUARE(side));
    printf("Area of circle = %.2f\n", PI * radius * radius);

    return 0;
}  
