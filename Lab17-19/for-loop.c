 Aim: To write a C program to print numbers from 1 to 5 using a for loop.

Program:

#include <stdio.h>

int main()
{
    int i;

    for(i = 1; i <= 5; i++)
    {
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
- i = 1 initializes the variable.
- i <= 5 checks the condition.
- i++ increases the value after every iteration.
- The loop stops when i becomes 6.
Conclusion: The program demonstrates the use of a for loop to repeat statements a fixed number of times.
