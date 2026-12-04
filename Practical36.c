/*Write a program to reverse a 4 digit number.

Input

Each test case will contain a number n where 1000<=n<=9999.
Output

For each input case, calculate and print the reverse of the number.
Sample Input

1234
Sample Output

4321
*/
#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    printf("%d",n%1000%100%10*1000+((n%1000%100)/10)*100+((n%1000)/100)*10+n/1000);
    
    return 0;
}
