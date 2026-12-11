#include <stdio.h>

int main()
{
    int l, b;
    printf("Enter lenth:");
    scanf("%d", &l);
    printf("Enter breath:");
    scanf("%d", &b);

    printf("Area of a rectangle: %d \n", l * b);
    printf("perimeter of a rectangle:  %d \n", 2 * (l + b));
    return 0;
}