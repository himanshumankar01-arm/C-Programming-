
#include <stdio.h>

int main() {
    float A, B, C, D, totalCapital, totalProfit, shareA, shareB, shareC, shareD;

    // Input
    printf("Enter capital invested by Partner A: ");
    scanf("%f", &A);
    printf("Enter capital invested by Partner B: ");
    scanf("%f", &B);
    printf("Enter capital invested by Partner C: ");
    scanf("%f", &C);
    printf("Enter capital invested by Partner D: ");
    scanf("%f", &D);

    printf("Enter total profit: ");
    scanf("%f", &totalProfit);

    // Calculate
    totalCapital = A + B + C + D;

    shareA = (A / totalCapital) * totalProfit;
    shareB = (B / totalCapital) * totalProfit;
    shareC = (C / totalCapital) * totalProfit;
    shareD = (D / totalCapital) * totalProfit;

    // Output
    printf("\nProfit Distribution:\n");
    printf("Partner A: %.2f\n", shareA);
    printf("Partner B: %.2f\n", shareB);
    printf("Partner C: %.2f\n", shareC);
    printf("Partner D: %.2f\n", shareD);

    return 0;
}
