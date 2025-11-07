/*program to find factorial of a number */
#include <stdio.h>

int main() {
    int n, i = 1;
     fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (i <= n) {
        fact = fact * i;
        i++;
    }

    printf("Factorial of %d = %d", n, fact);
    return 0;
}
