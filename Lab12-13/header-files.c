Aim: To use header files in a C program.

Program:

#include <stdio.h>
#include <math.h>

int main()
{
    int number = 25;

    printf("Square root = %.2f", sqrt(number));

    return 0;
}



Output:
Square root = 5.00


Explanation:
- stdio.h is used for input and output functions.
- math.h provides mathematical functions.
- sqrt() calculates the square root of a number.
Conclusion: The program demonstrates the use of predefined header files in C.
