Aim: To write a C program to find the largest of two numbers using the conditional operator.

Program:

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
Enter two numbers: 15 25
Largest number = 25


Conclusion: The program demonstrates the use of the conditional operator as a short alternative to if-else.
