Aim: To write a C program to demonstrate different data types and pointers in C programming.

Code:

#include <stdio.h>

int main()
{
    int a = 10;
    float b = 5.5;
    char c = 'A';

    int *ptr;
    ptr = &a;

    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Character = %c\n", c);
    printf("Address of a = %p\n", (void*)ptr);
    printf("Value using pointer = %d", *ptr);

    return 0;
}



Output (address will vary):
Integer = 10
Float = 5.50
Character = A
Address of a = 0061FF1C
Value using pointer = 10
