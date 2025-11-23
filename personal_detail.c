#include <stdio.h>

int main() {
    char firstName[50];
    char lastName[50];
    char phone[20];
    char address[100];
    int age;
    char gender;

    // Taking input from user
    printf("Enter your First Name: ");
    scanf("%s", firstName);

    printf("Enter your Last Name: ");
    scanf("%s", lastName);

    printf("Enter your Phone Number: ");
    scanf("%s", phone);

    printf("Enter your Address: ");
    getchar(); // To consume leftover newline
    fgets(address, sizeof(address), stdin);

    printf("Enter your Age: ");
    scanf("%d", &age);

    printf("Enter your Gender (M/F): ");
    scanf(" %c", &gender);

    // Printing personal details
    printf("\n--- Personal Details ---\n");
    printf("Name: %s\n", firstName);
    printf("Last Name: %s\n", lastName);
    printf("Phone: %s\n", phone);
    printf("Address: %s", address); // fgets keeps newline
    printf("Age: %d\n", age);
    printf("Gender: %c\n", gender);

    return 0;
}
