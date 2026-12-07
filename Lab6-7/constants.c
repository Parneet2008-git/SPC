Aim: To write a C program to demonstrate the use of constants using the const keyword.

Code:

#include <stdio.h>

int main()
{
    const float PI = 3.14;
    float radius, area;

    printf("Enter radius: ");
    scanf("%f", &radius);

    area = PI * radius * radius;

    printf("Area = %.2f", area);

    return 0;
}



Output:
Enter radius: 5
Area = 78.50
