/*program to find perimeter of circle */
#include <stdio.h>
#define PI 3.1416

int main() {
    float radius, perimeter;
    printf("Enter radius of circle: ");
    scanf("%f", &radius);
    perimeter = 2 * PI * radius;
    printf("Perimeter of circle = %.2f", perimeter);
    return 0;
}
