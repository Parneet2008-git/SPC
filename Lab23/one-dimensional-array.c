Aim: To write a C program to accept and display elements of a one-dimensional array.

Program:

#include <stdio.h>

int main()
{
    int a[5], i;

    printf("Enter 5 elements:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Array elements are:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}

Output:
Enter 5 elements:
10 20 30 40 50

Array elements are:
10 20 30 40 50

Conclusion: The program demonstrates how to declare, initialize through input, and display a one-dimensional array.
