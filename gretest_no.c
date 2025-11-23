#include <stdio.h>

int main() {
    int a, b, c;

    // Input
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Logic based on algorithm
    if (a > b) {
        if (a > c) {
            printf("%d is the greatest\n", a);
        } else {
            printf("%d is the greatest\n", c);
        }
    } else if (b > a) {
        if (b > c) {
            printf("%d is the greatest\n", b);
        } else {
            printf("%d is the greatest\n", c);
        }
    } else {
        // Handles case when a == b
        if (a > c) {
            printf("%d is the greatest\n", a);
        } else if (c > a) {
            printf("%d is the greatest\n", c);
        } else {
            printf("All numbers are equal: %d\n", a);
        }
    }

    return 0;
}
