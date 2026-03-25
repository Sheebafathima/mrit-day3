#include <stdio.h>

void greetUser() {
    char name[50];
    printf("Enter your name: ");
    scanf("%s", name);
    printf("Hello, %s!\n", name);
}

int add(int a, int b) {
    return a + b;
}

int main() {
    int choice, num1, num2;

    printf("Welcome to DevOps C App\n");
    printf("1. Greet\n2. Add Numbers\n3. Exit\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            greetUser();
            break;
        case 2:
            printf("Enter two numbers: ");
            scanf("%d %d", &num1, &num2);
            printf("Sum = %d\n", add(num1, num2));
            break;
        case 3:
            printf("Goodbye!\n");
            break;
        default:
            printf("Invalid choice\n");
    }

    return 0;
}