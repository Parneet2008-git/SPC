Aim: To write a C program demonstrating a runtime error using division by zero and understand its prevention.

Code:

#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if(b == 0)
    {
        printf("Division by zero is not allowed");
    }
    else
    {
        printf("Division = %d", a / b);
    }

    return 0;
}



Output:
Enter two numbers: 10 0
Division by zero is not allowed
