Aim: To write a C program to demonstrate relational operators such as greater than, less than, equal to and not equal to.

Code:

#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d", a != b);

    return 0;
}



Output:
a > b = 1
a < b = 0
a == b = 0
a != b = 1
