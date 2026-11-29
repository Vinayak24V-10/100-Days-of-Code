// Q121: Write a C program that creates a text file named info.txt in write mode.
// Take the user's name and age as input and write them to the file using fprintf().
// Display a message confirming that the data was successfully saved.

#include <stdio.h>

int main()
{
    FILE *fp;
    char name[100];
    int age;

    fp = fopen("info.txt", "w");

    if(fp == NULL)
    {
        printf("Unable to create file.");
        return 1;
    }

    printf("Enter name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter age: ");
    scanf("%d", &age);

    fprintf(fp, "Name: %s", name);
    fprintf(fp, "Age: %d\n", age);

    fclose(fp);

    printf("Data successfully saved.");

    return 0;
}