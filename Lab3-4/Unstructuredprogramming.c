Unstructured programming does not follow a clear logical structure. It may use excessive jumps such as goto.
Example:
#include
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0)
        goto negative;
    printf("Positive number");
    goto end;
negative:
    printf("Negative number");
end:
    return 0;
}
