Structured programming is a programming approach in which a program is divided into logical blocks and uses structures such as:
Sequence
Selection
Iteration
Functions/modules
It avoids unnecessary jumps such as excessive use of goto.
Example
#include
int main() {
    int marks;
    printf("Enter marks: ");
    scanf("%d", &marks);
    if (marks >= 40) {
        printf("Pass");
    } else {
        printf("Fail");
    }
    return 0;
}
