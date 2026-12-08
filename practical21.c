
#include <stdio.h>

int global = 100;

// Function to demonstrate static variable
void display()
{
    static int count = 1;

    printf("Static variable = %d\n", count);
    count++;
}

int main()
{
    // Auto variable
    auto int a = 10;

    // Register variable
    register int b = 20;

    // Extern variable
    extern int global;

    printf("Auto variable = %d\n", a);
    printf("Register variable = %d\n", b);
    printf("Extern variable = %d\n", global);

    printf("\nStatic variable demonstration:\n");

    display();
    display();
    display();

    return 0;
}
