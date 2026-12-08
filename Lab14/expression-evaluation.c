Aim: To evaluate arithmetic expressions using different operators in C programming.

Program:

#include <stdio.h>

int main()
{
    int a = 10, b = 5, c = 2;
    int result;

    result = a + b * c;

    printf("Expression result = %d\n", result);

    result = (a + b) * c;

    printf("Expression result with brackets = %d", result);

    return 0;
}



Output:
Expression result = 20
Expression result with brackets = 30


Explanation:

First expression:
10 + 5 * 2
10 + 10
20


Second expression:
(10 + 5) * 2
15 * 2
30


Parentheses have higher priority and are evaluated first.

Conclusion: The program demonstrates how expressions are evaluated according to operator precedence and parentheses.
