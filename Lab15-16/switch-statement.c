Aim: To write a C program to perform arithmetic operations using the switch statement.

Program:

#include <stdio.h>

int main()
{
    int a, b, choice;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Result = %d", a + b);
            break;

        case 2:
            printf("Result = %d", a - b);
            break;

        case 3:
            printf("Result = %d", a * b);
            break;

        case 4:
            if(b != 0)
            {
                printf("Result = %d", a / b);
            }
            else
            {
                printf("Division by zero is not possible");
            }
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}



Output:
Enter two numbers: 20 10
1. Addition
2. Subtraction
3. Multiplication
4. Division
Enter your choice: 1
Result = 30


Conclusion: The program demonstrates the use of switch-case statements to perform different arithmetic operations.
