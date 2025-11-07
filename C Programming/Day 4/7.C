/*Program to display the type of shape by number*/
#include <stdio.h>

int main() {
    int choice;
    printf("1. Circle\n2. Square\n3. Rectangle\n4. Triangle\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1: printf("You selected Circle"); break;
        case 2: printf("You selected Square"); break;
        case 3: printf("You selected Rectangle"); break;
        case 4: printf("You selected Triangle"); break;
        default: printf("Invalid choice");
    }
    return 0;
}
