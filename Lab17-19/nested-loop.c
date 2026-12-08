Aim: To write a C program to print a pattern using nested for loops.

Program:

#include <stdio.h>

int main()
{
    int i, j;

    for(i = 1; i <= 3; i++)
    {
        for(j = 1; j <= 3; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}



Output:
* * *
* * *
* * *


Explanation:
- The outer loop runs 3 times.
- For every outer loop iteration, the inner loop runs 3 times.
- The inner loop prints three stars.
- printf("\n") moves the cursor to the next line.
Conclusion: The program demonstrates the use of nested loops to print a pattern.
