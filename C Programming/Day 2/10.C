/*program to calculate volume of cube*/
#include <stdio.h>

int main() {
    float side, volume;
    printf("Enter side of cube: ");
    scanf("%f", &side);
    volume = side * side * side;
    printf("Volume of cube = %.2f", volume);
    return 0;
}
