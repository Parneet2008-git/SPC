Aim: To print an inverted right-angled triangle using nested for loops.

Program:

#include <stdio.h>

int main()
{
    int i, j;

    for(i = 5; i >= 1; i--)
    {
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}



Output:
* * * * *
* * * *
* * *
* *
*

Conclusion: The program demonstrates how decreasing loop values can produce an inverted pattern.
