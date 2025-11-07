/*Program to print the squares of numbers from 1 to N*/
#include <stdio.h>

int main() {
    int n,i;
    printf("Enter a number: ");
    scanf("%d", &n);

    for ( i = 1; i <= n; i++) {
        printf("Square of %d = %d\n", i, i * i);
    }
    return 0;
}
