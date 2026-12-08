Aim: To write a C program to print numbers from 1 to 5 using a do-while loop.

Program:

#include <stdio.h>

int main()
{
    int i = 1;

    do
    {
        printf("%d\n", i);
        i++;
    }
    while(i <= 5);

    return 0;
}



Output:
1
2
3
4
5


Explanation:
- Initially, i = 1.
- The statements inside do are executed.
- The value of i is increased.
- The condition is checked afterward.
- The loop stops when the condition becomes false.
Conclusion: The program demonstrates the use of a do-while loop, which executes at least once.
