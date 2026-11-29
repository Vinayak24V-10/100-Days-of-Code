// Q140: Define a struct with enum Gender and print a person's gender.

#include <stdio.h>

enum Gender
{
    MALE,
    FEMALE,
    OTHER
};

struct Person
{
    char name[50];
    enum Gender gender;
};

int main()
{
    struct Person person;
    int choice;

    scanf("%s", person.name);
    scanf("%d", &choice);

    person.gender = choice;

    printf("Name: %s\n", person.name);

    if(person.gender == MALE)
        printf("Gender: Male");
    else if(person.gender == FEMALE)
        printf("Gender: Female");
    else if(person.gender == OTHER)
        printf("Gender: Other");
    else
        printf("Invalid gender");

    return 0;
}