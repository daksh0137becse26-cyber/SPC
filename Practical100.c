/*Write a program to add one to each digit of a number.

Input

First line of input will contain a number N = number of test cases. Next N lines will contain number n as test case where 1<=n<=99999.
Output

For each input case, add one to each digit of n, and print the new number.
Sample Input

3
1239
9999
19
Sample Output

2350
11110
30
*/

#include <stdio.h>

int main() {
    int t;

    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        int temp = n, ones = 0, place = 1;
        while (temp > 0) {
            ones += place;
            place *= 10;
            temp /= 10;
        }

        printf("%d\n", n + ones);
    }

    return 0;
}
