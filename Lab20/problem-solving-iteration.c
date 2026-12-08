Aim: To calculate the sum of the first N natural numbers using iteration.

Program:

#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        sum = sum + i;
    }

    printf("Sum = %d", sum);

    return 0;
}



Output:
Enter a number: 5
Sum = 15
