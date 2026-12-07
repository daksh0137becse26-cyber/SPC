/*A Strong number equals the sum of the factorials of its digits. Write two functions:

int factorial(int d), which returns d!
int isStrong(int n), which calls factorial() for each digit
Print whether the given number is a Strong number.

Input Format:

A single integer n.

Output Format:

Print Strong or Not Strong.

Constraints: 1 ≤ n ≤ 10⁶

Sample Input:



145
Sample Output:



Strong
Explanation:

1! + 4! + 5! = 1 + 24 + 120 = 145, which equals the number itself, so 145 is Strong.
  */

#include <stdio.h>

int main()
{
    int n,digit,sum=0,temp;
    scanf("%d",&n);
    temp=n;
    while(n>0){
        digit=n%10;
        int fact=1;
        for(int i=1;i<=digit;i++){
            fact=fact*i;
        }
        sum+=fact;
        n=n/10;
    }
    if(sum==temp){
        printf("Strong");
    }
    else{
        printf("Not Strong");
    }
   
    return 0;
}
