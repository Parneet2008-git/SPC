Aim: To write a C program to declare and initialize variables and display their values.

Code:

#include <stdio.h>

int main()
{
    int a = 10;
    float b = 5.5;
    char c = 'A';

    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Character = %c", c);

    return 0;
}



Output:
Integer = 10
Float = 5.50
Character = A
