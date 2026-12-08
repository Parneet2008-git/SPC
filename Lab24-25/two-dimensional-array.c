Aim: To write a C program to accept and display elements of a two-dimensional array.

Program:

#include <stdio.h>

int main()
{
    int a[2][3], i, j;

    printf("Enter 6 elements:\n");

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Matrix is:\n");

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 3; j++)
        {
            printf("%d ", a[i][j]);
        }

        printf("\n");
    }

    return 0;
}



Output:
Enter 6 elements:
1 2 3
4 5 6

Matrix is:
1 2 3
4 5 6

