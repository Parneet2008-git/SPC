Aim: To write a C program to calculate grades based on marks using the else-if ladder.

Program:

#include <stdio.h>

int main()
{
    int marks;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if(marks >= 90)
    {
        printf("Grade A");
    }
    else if(marks >= 80)
    {
        printf("Grade B");
    }
    else if(marks >= 70)
    {
        printf("Grade C");
    }
    else if(marks >= 60)
    {
        printf("Grade D");
    }
    else
    {
        printf("Fail");
    }

    return 0;
}



Output:
Enter your marks: 85
Grade B


Conclusion: The program demonstrates the use of the else-if ladder to check multiple conditions.
