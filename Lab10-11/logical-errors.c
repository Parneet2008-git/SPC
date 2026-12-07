Aim: To write a C program demonstrating a logical error and its correction while calculating the area of a rectangle.

Code:

#include <stdio.h>

int main()
{
    int length = 10, breadth = 5;
    int area;

    area = length + breadth;

    printf("Area = %d", area);

    return 0;
}



Output:
Area = 15

    Correct statement:
area = length * breadth;


Correct output:
Area = 50
