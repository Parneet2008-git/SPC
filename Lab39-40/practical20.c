#include <stdio.h>

// Function to calculate factorial
int factorial(int n)
{
    int i, fact = 1;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

// Function to check prime number
int checkPrime(int n)
{
    int i;

    if (n <= 1)
        return 0;

    for (i = 2; i < n; i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

// Function to swap two numbers
void swap(int a, int b)
{
    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("After swapping:\n");
    printf("First number = %d\n", a);
    printf("Second number = %d\n", b);
}

int main()
{
    int n, a, b;

    // Factorial
    printf("Enter a number for factorial: ");
    scanf("%d", &n);

    printf("Factorial = %d\n", factorial(n));

    // Prime number
    printf("\nEnter a number to check prime: ");
    scanf("%d", &n);

    if (checkPrime(n))
        printf("It is a prime number\n");
    else
        printf("It is not a prime number\n");

    // Swapping
    printf("\nEnter two numbers: ");
    scanf("%d %d", &a, &b);

    swap(a, b);

    return 0;
}



Output:
