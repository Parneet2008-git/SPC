Aim: To write a C program to demonstrate the use of the goto statement.

Program:

#include <stdio.h>

int main()
{
    int i = 1;

    start:

    printf("%d\n", i);
    i++;

    if(i <= 5)
    {
        goto start;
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
- start is a label.
- The goto statement transfers control back to the start label.
- The value of i increases after every iteration.
- When i becomes 6, the condition becomes false and the program terminates.
Conclusion: The program demonstrates the use of the goto statement to transfer control to a labelled statement.
