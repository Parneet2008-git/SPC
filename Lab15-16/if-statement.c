Aim: To write a C program using the if statement to check whether a number is positive.

Program:

#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(num > 0)
    {
        printf("Number is positive");
    }

    return 0;
}



Output:
Enter a number: 10
Number is positive


Conclusion: The program demonstrates the use of the if statement to check a condition.
