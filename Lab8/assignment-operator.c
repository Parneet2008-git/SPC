Aim: To write a C program to demonstrate assignment operators such as =, +=, -=, *= and /=.

Code:

#include <stdio.h>

int main()
{
    int a = 10;

    printf("Initial value = %d\n", a);

    a += 5;
    printf("After += 5: %d\n", a);

    a -= 3;
    printf("After -= 3: %d\n", a);

    a *= 2;
    printf("After *= 2: %d\n", a);

    a /= 4;
    printf("After /= 4: %d", a);

    return 0;
}
Output:
Initial value = 10
After += 5: 15
After -= 3: 12
After *= 2: 24
After /= 4: 6
