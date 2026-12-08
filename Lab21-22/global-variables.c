Aim: To write a C program to demonstrate global variables.

Program:

#include <stdio.h>

int num = 50;

void display()
{
    printf("Value inside function = %d\n", num);
}

int main()
{
    printf("Value inside main = %d\n", num);

    display();

    return 0;
}



Output:
Value inside main = 50
Value inside function = 50

Conclusion: The program demonstrates how global variables can be accessed by multiple functions.
