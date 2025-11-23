#include <stdio.h>

int main() {
    char name[30];
    int age;

    // Input
    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    // Check eligibility
    if (age >= 18) {
        printf("%s, you are eligible to vote ✅\n", name);
    } else {
        printf("%s, you are not eligible to vote ❌\n", name);
    }

    return 0;
}

