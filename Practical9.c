/*Write a program to evaluate each of the following equations:
(i) V = u + at
(ii) S = ut + ½at²
(iii) T = 2*a + √b + 9c
(iv) H = √(b² + p²
*/

#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter u, a, t, b, c and p: ");
    scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p);

    // (i) V = u + at
    V = u + a * t;
    printf("V = %.2f\n", V);

    // (ii) S = ut + 1/2at^2
    S = u * t + 0.5 * a * t * t;
    printf("S = %.2f\n", S);

    // (iii) T = 2*a + sqrt(b) + 9c
    T = 2 * a + sqrt(b) + 9 * c;
    printf("T = %.2f\n", T);

    // (iv) H = sqrt(b^2 + p^2)
    H = sqrt(b * b + p * p);
    printf("H = %.2f\n", H);

    return 0;
}
