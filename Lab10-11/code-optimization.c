Aim: To write a C program using a simple and efficient approach to calculate the sum of the first 10 natural numbers.

Code:

#include <stdio.h>

int main()
{
    int n = 10;
    int sum;

    sum = n * (n + 1) / 2;

    printf("Sum = %d", sum);

    return 0;
}



Output:
Sum = 55
