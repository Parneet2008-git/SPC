Aim: To write a C program using the goto statement to demonstrate unstructured programming.

Code:

#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n > 0)
        goto positive;

    goto end;

    positive:
    printf("Positive number");

    end:
    return 0;
}
