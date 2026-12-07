Aim: To write a C program to perform arithmetic operations (addition, subtraction, multiplication, division and modulus) on two numbers.

Code:

#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d", a % b);

    return 0;
}



Output:
Enter two numbers: 10 3
Addition = 13
Subtraction = 7
Multiplication = 30
Division = 3
Modulus = 1
