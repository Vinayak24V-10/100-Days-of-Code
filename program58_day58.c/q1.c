// Q108: Write a program to take an integer array nums.
// Print an array answer such that answer[i] is equal to the product
// of all elements of nums except nums[i].

/*
Sample Test Cases:

Input 1:
nums = [1,2,3,4]
Output 1:
[24,12,8,6]

Input 2:
nums = [-1,1,0,-3,3]
Output 2:
[0,0,9,0,0]
*/

#include <stdio.h>

int main()
{
    int n, i, j;

    scanf("%d", &n);

    int nums[n];

    for(i = 0; i < n; i++)
        scanf("%d", &nums[i]);

    printf("[");

    for(i = 0; i < n; i++)
    {
        int product = 1;

        for(j = 0; j < n; j++)
        {
            if(i != j)
                product *= nums[j];
        }

        printf("%d", product);

        if(i < n - 1)
            printf(",");
    }

    printf("]");

    return 0;
}