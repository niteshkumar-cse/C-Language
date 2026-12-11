#include <stdio.h>

int main()
{
    int P, R, T;
    printf("Enter the value of P: ");
    scanf("%d", &P);
    printf("Enter the value of R: ");
    scanf("%d", &R);
    printf("Enter the value of T: ");
    scanf("%d", &T);
    float SI = (P * R * T) / 100.0;
    printf("SI: %.2f", SI);
    return 0;
}