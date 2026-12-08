Aim: To write a C program to terminate a loop using the break statement.

Program:

#include <stdio.h>

int main()
{
    int i;

    for(i = 1; i <= 10; i++)
    {
        if(i == 6)
        {
            break;
        }

        printf("%d\n", i);
    }

    return 0;
}



Output:
1
2
3
4
5


Explanation:
- The loop starts from 1.
- When i becomes 6, the condition i == 6 becomes true.
- The break statement terminates the loop immediately.
- Numbers after 5 are not printed.
Conclusion: The program demonstrates how the break statement is used to terminate a loop.
