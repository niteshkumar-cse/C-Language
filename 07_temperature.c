#include <stdio.h>

int main()
{
    int C;
    printf("Enter temperature in celsius: ");
    scanf("%d", &C);
    // F = 9/2*C + 32;
    float F = (9.0 / 5.0 * C + 32);
    printf("Temprature in Fahrenheit: %.2f \n", F);
    // K = C + 273.15;
    float K = (C + 273.15);
    printf("Tempratuer in Kelvin: %.2f \n", K);

    return 0;
}