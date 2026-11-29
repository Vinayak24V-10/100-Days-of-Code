// Q119: Write a program to take an integer array as input.
// Only one element will be repeated.
// Print the repeated element.

/*
Sample Test Cases:

Input 1:
nums = [1,3,3,4]
Output 1:
3

Input 2:
nums = [1,2,2]
Output 2:
2

Input 3:
nums = [0,4,1,1,5]
Output 3:
1
*/

#include <stdio.h>

int main()
{
    int n, i, j;

    scanf("%d", &n);

    int nums[n];

    for(i = 0; i < n; i++)
        scanf("%d", &nums[i]);

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(nums[i] == nums[j])
            {
                printf("%d", nums[i]);
                return 0;
            }
        }
    }

    return 0;
}