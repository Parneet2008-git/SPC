Aim
To divide a task into small, reusable functions (read_marks, calculate_average, print_grade) so the program is easier to read, test, and maintain.

Code
C
#include <stdio.h>

float read_marks(int subject_no) {
    float marks;
    printf("Enter marks for subject %d: ", subject_no);
    scanf("%f", &marks);
    return marks;
}

float calculate_average(float m1, float m2, float m3) {
    return (m1 + m2 + m3) / 3.0f;
}

void print_grade(float avg) {
    if (avg >= 85.0f) {
        printf("Average: %.2f | Grade: A\n", avg);
    } else if (avg >= 60.0f) {
        printf("Average: %.2f | Grade: B\n", avg);
    } else {
        printf("Average: %.2f | Grade: C\n", avg);
    }
}

int main() {
    float s1 = read_marks(1);
    float s2 = read_marks(2);
    float s3 = read_marks(3);

    float avg = calculate_average(s1, s2, s3);
    print_grade(avg);

    return 0;
}
Output
Plaintext
Enter marks for subject 1: 88
Enter marks for subject 2: 92
Enter marks for subject 3: 84
Average: 88.00 | Grade: A
