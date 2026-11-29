// Q139: Show that enums store integers by printing assigned values.

#include <stdio.h>

enum Value
{
    A = 5,
    B = 10,
    C = 15
};

int main()
{
    enum Value x = A;
    enum Value y = B;
    enum Value z = C;

    printf("A = %d\n", x);
    printf("B = %d\n", y);
    printf("C = %d\n", z);

    return 0;
}