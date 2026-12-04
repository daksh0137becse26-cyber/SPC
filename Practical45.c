/*Write a program to find whether a number given as input is even or odd.

Input

Each test case will contain a number n where 1<=n<=9999.
Output

Print "Even" if number is even and "Odd" if number is odd.
Sample Input

11
Sample Output

Odd
*/

#include <stdio.h>

int main()
{
    int a;
    scanf("%d",&a);
    a%2==0 ? printf("Even") : printf("Odd");
    
    return 0;
}
