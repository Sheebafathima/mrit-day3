#include <stdio.h>

void greetUser() {
    char name[50];
    printf("Enter your name: ");
    scanf("%s", name);
    printf("Hello, %s!\n", name);
}

int choice;
printf("1. Greet\n2. Exit\n");
printf("Enter choice: ");
scanf("%d", &choice);

switch(choice) {
    case 1:
        greetUser();
        break;
    case 2:
        printf("Goodbye!\n");
        break;
    default:
        printf("Invalid choice\n");
}