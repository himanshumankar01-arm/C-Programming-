#include <stdio.h>

int main() {
    float speed, distance, mileage, time, fuel;

    // Input
    printf("Enter the maximum speed of the bike (km/h): ");
    scanf("%f", &speed);

    printf("Enter the distance to travel (km): ");
    scanf("%f", &distance);

    printf("Enter the average mileage of the bike (km per litre): ");
    scanf("%f", &mileage);

    // Calculate
    if (speed > 0 && mileage > 0) {
        time = distance / speed;
        fuel = distance / mileage;

        printf("\nTo travel %.2f km at %.2f km/h:\n", distance, speed);
        printf("➡ Average time taken = %.2f hours\n", time);
        printf("➡ Fuel required = %.2f litres\n", fuel);
    } else {
        printf("Speed and mileage must be greater than 0!\n");
    }

    return 0;
}
