Aim: To write a C program to demonstrate pre-increment, post-increment, pre-decrement and post-decrement operators.

Code:

#include <stdio.h>

int main()
{
    int a = 5;

    printf("Initial value = %d\n", a);

    printf("Pre-increment = %d\n", ++a);
    printf("Post-increment = %d\n", a++);
    printf("Value after increment = %d\n", a);

    printf("Pre-decrement = %d\n", --a);
    printf("Post-decrement = %d\n", a--);
    printf("Final value = %d", a);

    return 0;
}



Output:
Initial value = 5
Pre-increment = 6
Post-increment = 6
Value after increment = 7
Pre-decrement = 6
Post-decrement = 6
Final value = 5
