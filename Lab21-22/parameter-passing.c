Aim: To write a C program to demonstrate parameter passing using two numbers.

#include <stdio.h>

void add(int a, int b)
{
    printf("Sum = %d", a + b);
}

int main()
{
    int x = 10, y = 20;

    add(x, y);

    return 0;
}



Output:
Sum = 30
  
Conclusion: The program demonstrates parameter passing using arguments and formal parameters.
