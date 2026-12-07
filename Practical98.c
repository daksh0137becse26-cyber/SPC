/*Write a C program that reads the principal amount (as an integer), rate of interest, and time period (both as floats) from the user. Compute the compound interest and display the result rounded to 2 decimal places. Ensure the integer principal is correctly type-cast to a float before calculation, and use appropriate format specifiers for output.
  */

#include <stdio.h>
#include <math.h>

int main() {
    int principal;
    float rate, time;

    scanf("%d %f %f", &principal, &rate, &time);

    float amount = (float)principal * powf(1 + rate / 100, time);
    float compoundInterest = amount - (float)principal;

    printf("Compound Interest = %.2f\n", compoundInterest);

    return 0;
}
