// Q111: Write a program to find the first negative integer in each
// subarray of size k. If no negative number exists in a window, print 0.

/*
Sample Test Cases:

Input 1:
arr = [-8,2,3,-6,10], k = 2
Output 1:
-8 0 -6 -6

Input 2:
arr = [12,-1,-7,8,-15,30,16,28], k = 3
Output 2:
-1 -1 -7 -15 -15 0

Input 3:
arr = [12,1,3,5], k = 3
Output 3:
0 0
*/

#include <stdio.h>

int main()
{
    int n, k, i, j;

    scanf("%d", &n);

    int arr[n];

    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    scanf("%d", &k);

    for(i = 0; i <= n - k; i++)
    {
        int negative = 0;

        for(j = i; j < i + k; j++)
        {
            if(arr[j] < 0)
            {
                negative = arr[j];
                break;
            }
        }

        printf("%d ", negative);
    }

    return 0;
}