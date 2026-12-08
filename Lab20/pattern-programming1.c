Aim: To print a right-angled triangle star pattern using nested for loops.

Program:

#include <stdio.h>

int main()
{
    int i, j;

    for(i = 1; i <= 5; i++)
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
*
* *
* * *
* * * *
* * * * *
