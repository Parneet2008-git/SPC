Aim: To write a C program to test whether a number is positive, negative or zero using different test cases.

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
    else if(n < 0)
    {
        printf("Negative number");
    }
    else
    {
        printf("Number is zero");
    }
return 0;
}

Output 1:
Enter a number: 10
Positive number


Output 2:
Enter a number: -5
Negative number


Output 3:
Enter a number: 0
Number is zero
