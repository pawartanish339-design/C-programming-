/*Check whether a number is divisible by 2 or 3*/
#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (num % 2 == 0)
        printf("Divisible by 2");
    else if (num % 3 == 0)
        printf("Divisible by 3");
    else
        printf("Not divisible by 2 or 3");
    return 0;
}
