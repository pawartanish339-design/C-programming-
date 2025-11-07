/*Check if a number is even and also a multiple of 3*/
#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (num % 2 == 0 && num % 3 == 0)
        printf("Even and multiple of 3");
    else
        printf("Does not satisfy both conditions");
    return 0;
}
