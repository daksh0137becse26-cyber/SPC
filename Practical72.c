/*You are given a sorted array of N integers (non-decreasing order). Write a C program that removes the duplicate elements in the same array and prints the count of unique elements followed by the unique elements.

Input Format

First line: an integer N.
Second line: N space-separated integers in non-decreasing order.
Output Format

First line: the number of unique elements K.
Second line: the K unique elements separated by single spaces.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

7
1 1 2 2 2 3 4
Sample Output

4
1 2 3 4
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
    int k=1;
    for(int i=1;i<N;i++){
       if (a[i]!=a[k-1]){
            a[k]=a[i];
            k++;
        }
    }
    printf("%d\n", k);
    for (int i=0;i<k;i++){
        if (i>0)printf(" ");
        printf("%d",a[i]);
    }
    printf("\n");
    
    return 0;
}
