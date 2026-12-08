Aim: To perform bitwise operations on two integers using C programming.

Program:

#include <stdio.h>

int main()
{
    int a = 5, b = 3;

    printf("Bitwise AND = %d\n", a & b);
    printf("Bitwise OR = %d\n", a | b);
    printf("Bitwise XOR = %d\n", a ^ b);
    printf("Bitwise NOT = %d\n", ~a);
    printf("Left Shift = %d\n", a << 1);
    printf("Right Shift = %d\n", a >> 1);

    return 0;
}



Output:
Bitwise AND = 1
Bitwise OR = 7
Bitwise XOR = 6
Bitwise NOT = -6
Left Shift = 10
Right Shift = 2


Explanation:

The binary values are:
- 5 = 0101
- 3 = 0011
For AND:
  0101
& 0011
------
  0001 = 1


Conclusion: The program demonstrates different bitwise operations using C operators.
