Aim: To find the memory size of different data types using the sizeof operator.

Program:

#include <stdio.h>

int main()
{
    int a;
    float b;
    char c;
    double d;

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(b));
    printf("Size of char = %zu byte\n", sizeof(c));
    printf("Size of double = %zu bytes\n", sizeof(d));

    return 0;
}



Output (on a typical system):
Size of int = 4 bytes
Size of float = 4 bytes
Size of char = 1 byte
Size of double = 8 bytes


Explanation:
- sizeof(a) gives the memory occupied by integer variable a.
- sizeof(b) gives the memory occupied by float variable b.
- sizeof(c) gives the memory occupied by character variable c.
- sizeof(d) gives the memory occupied by double variable d.
Conclusion: The program demonstrates how the sizeof operator determines the memory occupied by different data types.
