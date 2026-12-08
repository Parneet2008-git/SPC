Aim: To write a C program to print numbers from 1 to 5 using a while loop.

Program:

#include <stdio.h>

int main()
{
    int i = 1;

    while(i <= 5)
    {
        printf("%d\n", i);
        i++;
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
- Initially, i = 1.
- The condition i <= 5 is checked.
- The number is printed.
- i++ increases the value by 1.
- The loop stops when i becomes 6.
Conclusion: The program demonstrates the use of a while loop to execute statements repeatedly.
