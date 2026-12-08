Aim: To demonstrate the use of preprocessor directives in C.

Program:

#include <stdio.h>

#define PI 3.14

int main()
{
    float radius, area;

    printf("Enter radius: ");
    scanf("%f", &radius);

    area = PI * radius * radius;

    printf("Area of circle = %.2f", area);

    return 0;
}



Output:
Enter radius: 5
Area of circle = 78.50


Conclusion: The program demonstrates the use of #include and #define preprocessor directives.
