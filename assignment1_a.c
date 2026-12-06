#include <stdio.h>

int main() {
    int a, b, sum;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);   // & was missing
    sum = a + b;              // ; was missing
    printf("Sum = %d\n", sum);

    return 0;
}
