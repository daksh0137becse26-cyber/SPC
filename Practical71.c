/*Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single line with the N elements of the reversed array, separated by single spaces.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

5
1 2 3 4 5
Sample Output

5 4 3 2 1
*/

#include <stdio.h>

int main()
{
    int N;
    scanf("%d",&N);
    int a[N];
    for(int i=0;i<N;i++){
        scanf("%d",&a[i]);
    }
    int start=0,end=N-1,c;
    while(start<end){
        c=a[start];
        a[start]=a[end];
        a[end]=c;
        start++;
        end--;
    }
    for(int i=0;i<N;i++){
        printf("%d ",a[i]);
    }         
   
    return 0;
}
