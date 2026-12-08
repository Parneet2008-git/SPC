Aim: To write a C program to calculate the sum of all elements of a one-dimensional array.


#include <stdio.h>

int main()
{
    int a[5], i, sum = 0;

    printf("Enter 5 elements:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < 5; i++)
    {
        sum = sum + a[i];
    }

    printf("Sum = %d", sum);

    return 0;
}



Output:
Enter 5 elements:
10 20 30 40 50
Sum = 150
