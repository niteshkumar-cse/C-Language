#include <stdio.h>

int main()
{
    int r;
    float A, C;
    printf("Enter the radius: ");
    scanf("%d", &r);

    A = 3.14 * r * r;
    C = 2 * 3.14 * r;
    printf("Area of the circle:%.2f  \n", A);
    printf("Circumference of a circle: %.2f \n", C);
    return 0;
}