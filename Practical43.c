/*Write a program to reverse a 4 digit number and compare it to the original number.

Input Format

Each test case will contain a number n where 1000<=n<=9999.
Output Format

For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.
Sample Input

1234
Sample Output

Not Equal
*/

#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    n==n%1000%100%10*1000+n%1000%100/10*100+n%1000/100*10+n/1000 ? printf("Equal") : printf("Not Equal"); 
   
    return 0;
}
