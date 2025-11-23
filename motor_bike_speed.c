#include <stdio.h>

int main() {
    float speed, distance, time;

    // Input
    printf("Enter the maximum speed of the bike (km/h): ");
    scanf("%f", &speed);

    printf("Enter the distance to travel (km): ");
    scanf("%f", &distance);

    // Calculate time
    if (speed > 0) {
        time = distance / speed;
        printf("Average time taken to travel %.2f km at speed %.2f km/h = %.2f hours\n", distance, speed, time);
    } else {
        printf("Speed must be greater than 0!\n");
    }

    return 0;
}
