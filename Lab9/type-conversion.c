Aim: To write a C program to demonstrate type conversion by converting an integer into a float.

Code:

#include <stdio.h>

int main()
{
    int a = 10;
    float b;

    b = (float)a;

    printf("Integer value = %d\n", a);
    printf("Float value = %.2f", b);

    return 0;
}



Output:
Integer value = 10
Float value = 10.00
