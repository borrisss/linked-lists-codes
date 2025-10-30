#include <stdio.h>
#define SIZE 3

int stack[SIZE];
int top = -1;

int isFull() {
    return top == SIZE - 1;
}

int isEmpty() {
    return top == -1;
}

void push(int value) {
    if (isFull())
        printf("\nStack Overflow! Cannot insert %d\n", value);
    else {
        stack[++top] = value;
        printf("\nPushed: %d", value);
    }
}

void pop() {
    if (isEmpty())
        printf("\nStack Underflow! No element to remove.\n");
    else
        printf("\nPopped: %d", stack[top--]);
}

int main() {
    push(10);
    push(20);
    push(30);
    push(40);  // overflow check

    pop();
    pop();
    pop();
    pop();     // underflow check
    return 0;
}
