#include <stdio.h>
#include <conio.h>
#define PI 3.14

int main() {
    float r, area, circumference;

    printf("\nEnter the Radius of the circle: ");
    scanf("%f", &r);

    area = PI * r * r;
    circumference = 2 * PI * r;

    printf("Area of the Circle is %f\n", area);
    printf("Circumference of the Circle is %f", circumference);

    return 0;
}
