Aim: To demonstrate an infinite loop in C programming.

Program:

#include <stdio.h>

int main()
{
    int i = 1;

    while(1)
    {
        printf("%d\n", i);
        i++;

        if(i > 5)
        {
            break;
        }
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
- while(1) represents a condition that is always true.
- Therefore, the loop would normally continue indefinitely.
- The if statement checks whether i becomes greater than 5.
- The break statement terminates the loop.
Conclusion: The program demonstrates an infinite loop and how it can be terminated using break.

