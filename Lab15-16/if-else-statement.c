Aim: To write a C program to check whether a number is even or odd using if-else.

Program:

#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(num % 2 == 0)
    {
        printf("Number is even");
    }
    else
    {
        printf("Number is odd");
    }

    return 0;
}



Output:
Enter a number: 7
Number is odd


Conclusion: The program demonstrates decision-making using the if-else statement.
