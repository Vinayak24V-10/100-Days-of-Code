// Q145: Return a structure containing the top student's details
// from a function.

#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    float marks;
};

struct Student findTop(struct Student students[], int n)
{
    int i;
    struct Student top = students[0];

    for(i = 1; i < n; i++)
    {
        if(students[i].marks > top.marks)
            top = students[i];
    }

    return top;
}

int main()
{
    int n, i;

    scanf("%d", &n);

    struct Student students[n];

    for(i = 0; i < n; i++)
    {
        scanf("%s", students[i].name);
        scanf("%d", &students[i].roll_no);
        scanf("%f", &students[i].marks);
    }

    struct Student top = findTop(students, n);

    printf("Top Student:\n");
    printf("Name: %s\n", top.name);
    printf("Roll Number: %d\n", top.roll_no);
    printf("Marks: %.2f\n", top.marks);

    return 0;
}