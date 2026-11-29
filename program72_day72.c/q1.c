// Q122: Write a C program that opens an existing file such as info.txt
// and reads its contents using fgets().
// Print all lines to the console until EOF is reached.

#include <stdio.h>

int main()
{
    FILE *fp;
    char line[200];

    fp = fopen("info.txt", "r");

    if(fp == NULL)
    {
        printf("Unable to open file.");
        return 1;
    }

    while(fgets(line, sizeof(line), fp) != NULL)
        printf("%s", line);

    fclose(fp);

    return 0;
}