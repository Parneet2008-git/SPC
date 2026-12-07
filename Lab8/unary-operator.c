Aim: To write a C program to demonstrate unary plus, unary minus and logical NOT operators.

Code:

#include <stdio.h>

int main()
{
    int a = 10;

    printf("Unary plus = %d\n", +a);
    printf("Unary minus = %d\n", -a);
    printf("Logical NOT = %d", !a);

    return 0;
}



Output:
Unary plus = 10
Unary minus = -10
Logical NOT = 0
