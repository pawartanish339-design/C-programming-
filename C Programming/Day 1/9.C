/*program to find area of rectangle*/
#include <stdio.h>

int main() {
    float length, breadth, area;
    printf("Enter length and breadth of rectangle: ");
    scanf("%f %f", &length, &breadth);
    area = length * breadth;
    printf("Area of rectangle = %.2f", area);
    return 0;
}
