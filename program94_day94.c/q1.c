// Q144: Write a function that accepts a structure as a parameter
// and prints its members.

#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    float marks;
};

void display(struct Student s)
{
    printf("Name: %s\n", s.name);
    printf("Roll Number: %d\n", s.roll_no);
    printf("Marks: %.2f\n", s.marks);
}

int main()
{
    struct Student s;

    scanf("%s", s.name);
    scanf("%d", &s.roll_no);
    scanf("%f", &s.marks);

    display(s);

    return 0;
}