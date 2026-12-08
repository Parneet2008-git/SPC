Aim: To write a C program to pass an array to a function and calculate the sum of its elements.

Program:

#include <stdio.h>

int sum(int a[], int n)
{
    int i, total = 0;

    for(i = 0; i < n; i++)
    {
        total = total + a[i];
    }

    return total;
}

int main()
{
    int a[5], i, result;

    printf("Enter 5 elements:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    result = sum(a, 5);

    printf("Sum of array elements = %d", result);

    return 0;
}



Output:
Enter 5 elements:
10 20 30 40 50
Sum of array elements = 150

Conclusion: The program demonstrates how to pass an array to a user-defined function and calculate its sum.
