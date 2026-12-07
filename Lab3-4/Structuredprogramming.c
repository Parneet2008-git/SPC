Aim: To write a C program using structured programming and if-else statements to check whether a number is positive or negative.

Code:

#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n > 0)
    {
        printf("Positive number");
    }
    else
    {
        printf("Negative or zero");
    }

    return 0;
}
