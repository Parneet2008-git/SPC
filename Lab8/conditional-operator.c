Aim: To write a C program to find the largest of two numbers using the conditional (ternary) operator.

Code:

#include <stdio.h>

int main()
{
    int a, b, largest;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    largest = (a > b) ? a : b;

    printf("Largest number = %d", largest);

    return 0;
}



Output:
Enter two numbers: 20 10
Largest number = 20
