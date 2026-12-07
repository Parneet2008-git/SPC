Aim: To write a C program following best programming practices by using proper variable initialization, meaningful names and clear input and output statements.

Code:

#include <stdio.h>

int main()
{
    int number;

    printf("Enter a positive number: ");
    scanf("%d", &number);

    if(number > 0)
    {
        printf("Number is positive");
    }
    else
    {
        printf("Invalid number");
    }

    return 0;
}



Output:
Enter a positive number: 15
Number is positive
