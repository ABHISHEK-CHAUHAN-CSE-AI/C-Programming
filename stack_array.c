#include <stdio.h>

#define MAX 50

int stack[MAX];
int top = -1;

void push(int value) {
    if (top >= MAX - 1) {
        printf("Stack Overflow! Cannot push %d.\n", value);
        return;
    }
    stack[++top] = value;
    printf("Pushed %d onto stack.\n", value);
}

void pop() {
    if (top < 0) {
        printf("Stack Underflow! Stack is empty.\n");
        return;
    }
    printf("Popped %d from stack.\n", stack[top--]);
}

void display() {
    if (top < 0) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack (top to bottom): ");
    for (int i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main() {
    int choice, val;

    while (1) {
        printf("\n1. Push  2. Pop  3. Display  4. Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) {
            return 1;
        }

        switch (choice) {
            case 1:
                printf("Enter integer to push: ");
                scanf("%d", &val);
                push(val);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
}
