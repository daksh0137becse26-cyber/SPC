/*Create a program to add two complex numbers using the concept of structures in C.*/

#include <stdio.h>

struct Complex
{
    float real;
    float imag;
};

int main()
{
    struct Complex c1, c2, sum;

    printf("Enter first complex number\n");
    printf("Real part: ");
    scanf("%f", &c1.real);
    printf("Imaginary part: ");
    scanf("%f", &c1.imag);

    printf("\nEnter second complex number\n");
    printf("Real part: ");
    scanf("%f", &c2.real);
    printf("Imaginary part: ");
    scanf("%f", &c2.imag);

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    printf("\nFirst number  = %.1f + %.1fi\n", c1.real, c1.imag);
    printf("Second number = %.1f + %.1fi\n", c2.real, c2.imag);
    printf("Sum           = %.1f + %.1fi\n", sum.real, sum.imag);

    return 0;
}
