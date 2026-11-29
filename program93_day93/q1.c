// Q143: Find and print the student with the highest marks.

#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    float marks;
};

int main()
{
    int n, i, top = 0;

    scanf("%d", &n);

    struct Student students[n];

    for(i = 0; i < n; i++)
    {
        scanf("%s", students[i].name);
        scanf("%d", &students[i].roll_no);
        scanf("%f", &students[i].marks);
    }

    for(i = 1; i < n; i++)
    {
        if(students[i].marks > students[top].marks)
            top = i;
    }

    printf("Name: %s\n", students[top].name);
    printf("Roll Number: %d\n", students[top].roll_no);
    printf("Marks: %.2f\n", students[top].marks);

    return 0;
}