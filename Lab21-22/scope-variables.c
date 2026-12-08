Aim: To demonstrate the scope of variables in C programming.

Program:

#include <stdio.h>

int x = 100;

int main()
{
    int y = 50;

    printf("Global variable = %d\n", x);
    printf("Local variable = %d", y);

    return 0;
}



Output:
Global variable = 100
Local variable = 50

Conclusion: The program demonstrates the scope of local and global variables.
