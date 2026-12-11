#include <stdio.h>

int main()
{
    int a, b, c;
    printf("Enter the value of a :");
    scanf("%d", &a);
    printf("Enter the value of b :");
    scanf("%d", &b);
    printf("Enter the value of c :");
    scanf("%d", &c);

    float avg = (a + b + c) / 3.0;

    printf("Average = %.2f", avg);
    return 0;
}