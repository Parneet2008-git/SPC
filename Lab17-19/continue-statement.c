Aim: To write a C program to skip a particular iteration using the continue statement.

Program:

#include <stdio.h>

int main()
{
    int i;

    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
        {
            continue;
        }

        printf("%d\n", i);
    }

    return 0;
}



Output:
1
2
4
5


Explanation:
- The loop starts from 1.
- When i becomes 3, the continue statement executes.
- The printf statement is skipped for that iteration.
- The loop continues with the next value, 4.
Conclusion: The program demonstrates how the continue statement skips a particular iteration without terminating the loop.
