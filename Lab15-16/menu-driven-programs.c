Aim: To write a menu-driven C program to perform different arithmetic operations using the switch statement.

Program:

#include <stdio.h>

int main()
{
    int choice, a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\n----- MENU -----\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Addition = %d", a + b);
            break;

        case 2:
            printf("Subtraction = %d", a - b);
            break;

        case 3:
            printf("Multiplication = %d", a * b);
            break;

        case 4:
            if(b != 0)
            {
                printf("Division = %d", a / b);
            }
            else
            {
                printf("Division is not possible");
            }
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}



Output:
Enter two numbers: 12 6

----- MENU -----
1. Addition
2. Subtraction
3. Multiplication
4. Division
Enter your choice: 3
Multiplication = 72


Conclusion: The program demonstrates menu-driven programming using the switch statement.
