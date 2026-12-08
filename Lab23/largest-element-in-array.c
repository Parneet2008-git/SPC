Aim: To write a C program to find the largest element in a one-dimensional array.

Program:

#include <stdio.h>

int main()
{
    int a[5], i, largest;

    printf("Enter 5 elements:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    largest = a[0];

    for(i = 1; i < 5; i++)
    {
        if(a[i] > largest)
        {
            largest = a[i];
        }
    }

    printf("Largest element = %d", largest);

    return 0;
}

Output:
Enter 5 elements:
12 45 23 67 10
Largest element = 67
