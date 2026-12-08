Aim: To print a pyramid-shaped star pattern using nested loops.

Program:

#include <stdio.h>

int main()
{
    int i, j, k;

    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= 5 - i; j++)
        {
            printf(" ");
        }

        for(k = 1; k <= 2 * i - 1; k++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}



Output:
    *
   ***
  *****
 *******
*********

Conclusion:
The number of spaces decreases while the number of stars increases.

Conclusion: The program demonstrates pyramid pattern printing using three nested loops.
