Aim: To write a C program to accept input from the user and display the entered values using scanf() and printf().

Code:

#include <stdio.h>

int main()
{
    int roll;
    float marks;
    char grade;

    printf("Enter roll number: ");
    scanf("%d", &roll);

    printf("Enter marks: ");
    scanf("%f", &marks);

    printf("Enter grade: ");
    scanf(" %c", &grade);

    printf("\nRoll Number = %d", roll);
    printf("\nMarks = %.2f", marks);
    printf("\nGrade = %c", grade);

    return 0;
}
Output:
Enter roll number: 101
Enter marks: 85.5
Enter grade: A

Roll Number = 101
Marks = 85.50
Grade = A
