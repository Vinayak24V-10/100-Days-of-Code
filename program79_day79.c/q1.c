// Q129: A file numbers.txt contains integers separated by spaces.
// Read all integers, compute their sum and average, and print both.

#include <stdio.h>

int main()
{
    FILE *fp;
    int number;
    int sum = 0, count = 0;
    float average;

    fp = fopen("numbers.txt", "r");

    if(fp == NULL)
    {
        printf("Unable to open file.");
        return 1;
    }

    while(fscanf(fp, "%d", &number) == 1)
    {
        sum += number;
        count++;
    }

    fclose(fp);

    if(count > 0)
        average = (float)sum / count;
    else
        average = 0;

    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);

    return 0;
}