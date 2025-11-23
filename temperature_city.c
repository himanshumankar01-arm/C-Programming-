#include <stdio.h>

int main() {
    float t1, t2, t3;

    // Input
    printf("Enter temperature of City 1: ");
    scanf("%f", &t1);

    printf("Enter temperature of City 2: ");
    scanf("%f", &t2);

    printf("Enter temperature of City 3: ");
    scanf("%f", &t3);

    // Find hottest
    if (t1 >= t2 && t1 >= t3) {
        printf("City 1 is hottest with %.2f°C\n", t1);
    } else if (t2 >= t1 && t2 >= t3) {
        printf("City 2 is hottest with %.2f°C\n", t2);
    } else {
        printf("City 3 is hottest with %.2f°C\n", t3);
    }

    // Find coolest
    if (t1 <= t2 && t1 <= t3) {
        printf("City 1 is coolest with %.2f°C\n", t1);
    } else if (t2 <= t1 && t2 <= t3) {
        printf("City 2 is coolest with %.2f°C\n", t2);
    } else {
        printf("City 3 is coolest with %.2f°C\n", t3);
    }

    return 0;
}
