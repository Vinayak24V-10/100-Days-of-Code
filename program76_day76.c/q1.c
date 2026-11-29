// Q126: Ask the user for a filename.
// Check whether it exists by opening it in read mode.
// If the file pointer is NULL, print an error message.
// Otherwise, read and display its contents.

/*
Sample Test Cases:

Input 1:
sample.txt
Output 1:
File opened successfully.
(Displays file content)

Input 2:
nofile.txt
Output 2:
Error: File does not exist!
*/

#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[100];
    char line[200];

    scanf("%s", filename);

    fp = fopen(filename, "r");

    if(fp == NULL)
    {
        printf("Error: File does not exist!");
        return 0;
    }

    printf("File opened successfully.\n");

    while(fgets(line, sizeof(line), fp) != NULL)
        printf("%s", line);

    fclose(fp);

    return 0;
}