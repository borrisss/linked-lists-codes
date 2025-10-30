#include <stdio.h>
#define SIZE 5

int stack[SIZE];
int top = -1;

void push(int value) {
    if (top == SIZE - 1)
        printf("\nStack Overflow! Cannot push %d\n", value);
    else {
        stack[++top] = value;
        printf("\n%d pushed to stack.\n", value);
    }
}

void pop() {
    if (top == -1)
        printf("\nStack Underflow! Nothing to pop.\n");
    else
        printf("\n%d popped from stack.\n", stack[top--]);
}

void display() {
    if (top == -1)
        printf("\nStack is empty.\n");
    else {
        printf("\nCurrent Stack: ");
        for (int i = top; i >= 0; i--)
            printf("%d ", stack[i]);
        printf("\n");
    }
}

int main() {
    int choice, value;
    while (1) {
        printf("\n--- Stack Menu ---");
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Display");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &value);
                push(value);
                display();
                break;
            case 2:
                pop();
                display();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("\nInvalid choice! Try again.\n");
        }
    }
}
