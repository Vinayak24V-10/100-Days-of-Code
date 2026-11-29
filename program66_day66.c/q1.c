// Q116: Write a program to take an integer array nums and target.
// Find two distinct indices whose elements add up to target.
// Print the indices separated by a space.
// If no solution exists, print "-1 -1".

/*
Sample Test Cases:

Input 1:
nums = [2,7,11,15], target = 9
Output 1:
0 1

Input 2:
nums = [3,2,4], target = 6
Output 2:
1 2

Input 3:
nums = [3,3], target = 6
Output 3:
0 1
*/

#include <stdio.h>

int main()
{
    int n, target, i, j;

    scanf("%d", &n);

    int nums[n];

    for(i = 0; i < n; i++)
        scanf("%d", &nums[i]);

    scanf("%d", &target);

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(nums[i] + nums[j] == target)
            {
                printf("%d %d", i, j);
                return 0;
            }
        }
    }

    printf("-1 -1");

    return 0;
}