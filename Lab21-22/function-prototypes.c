Aim: To demonstrate the use of function prototypes in C.


#include <stdio.h>

// Function prototype
int multiply(int, int);

int main()
{
    int result;

    result = multiply(5, 4);

    printf("Multiplication = %d", result);

    return 0;
}

// Function definition
int multiply(int a, int b)
{
    return a * b;
}



Output:
Multiplication = 20

Conclusion: The program demonstrates how function prototypes help the compiler understand user-defined functions.
