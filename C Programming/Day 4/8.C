/*Program to perform mathematical operation on two numbers*/
#include <stdio.h>

int main() {
    int a, b, choice;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("1.Add\n2.Subtract\n3.Multiply\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1: printf("Sum = %d", a + b); break;
        case 2: printf("Difference = %d", a - b); break;
        case 3: printf("Product = %d", a * b); break;
        
        default: printf("Invalid choice");
    }
    return 0;
}
