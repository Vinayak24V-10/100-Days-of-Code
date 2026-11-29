// Q137: Create an enum for user roles (ADMIN, USER, GUEST)
// and display messages based on the role.

#include <stdio.h>

enum Role
{
    ADMIN,
    USER,
    GUEST
};

int main()
{
    int choice;
    enum Role role;

    scanf("%d", &choice);
    role = choice;

    switch(role)
    {
        case ADMIN:
            printf("Welcome Admin");
            break;

        case USER:
            printf("Welcome User");
            break;

        case GUEST:
            printf("Welcome Guest");
            break;

        default:
            printf("Invalid role");
    }

    return 0;
}