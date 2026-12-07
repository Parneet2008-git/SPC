Aim: To write a C program to demonstrate debugging using print statements to check variable values.

Code:

#include <stdio.h>

int main()
{
    int a = 10, b = 20, sum;

    printf("Value of a = %d\n", a);
    printf("Value of b = %d\n", b);

    sum = a + b;

    printf("Value of sum = %d\n", sum);

    return 0;
}



Output:
Value of a = 10
Value of b = 20
Value of sum = 30
