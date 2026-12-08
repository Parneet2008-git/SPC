Aim: To write a C program to find the largest of three numbers using nested if statements.

Program:

#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if(a > b)
    {
        if(a > c)
        {
            printf("Largest number = %d", a);
        }
        else
        {
            printf("Largest number = %d", c);
        }
    }
    else
    {
        if(b > c)
        {
            printf("Largest number = %d", b);
        }
        else
        {
            printf("Largest number = %d", c);
        }
    }

    return 0;
}

Output:
Enter three numbers: 10 20 15
Largest number = 20


Conclusion: The program demonstrates the use of nested if statements to compare three numbers.

