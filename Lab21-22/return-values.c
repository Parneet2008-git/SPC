Aim: To write a C program to demonstrate returning a value from a function.

Program:

#include <stdio.h>

int square(int n)
{
    return n * n;
}

int main()
{
    int result;

    result = square(5);

    printf("Square = %d", result);

    return 0;
}



Output:
Square = 25
  
Conclusion: The program demonstrates how a function returns a value to the calling function.
