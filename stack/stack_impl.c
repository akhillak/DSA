#include <stdio.h>
#include <stdlib.h>

#define MAX 100  // Define the maximum size of the stack

// Stack structure
struct Stack {
    int items[MAX];  // Array to store stack elements
    int top;         // Index of the top element
};

// Function to create an empty stack
void createStack(struct Stack* s) {
    s->top = -1;  // Initialize top to -1 indicating an empty stack
}

// Check if the stack is full
int isFull(struct Stack* s) {
    return s->top == MAX - 1;  // Stack is full if top reaches max size
}

// Check if the stack is empty
int isEmpty(struct Stack* s) {
    return s->top == -1;  // Stack is empty if top is -1
}

// Function to add an element to the stack (push operation)
void push(struct Stack* s, int value) {
    if (isFull(s)) {
        printf("Stack overflow, unable to push %d\n", value);
    } else {
        s->top++;          // Increment the top index
        s->items[s->top] = value;  // Add the value at the top
        printf("%d pushed to stack\n", value);
    }
}

// Function to remove an element from the stack (pop operation)
int pop(struct Stack* s) {
    if (isEmpty(s)) {
        printf("Stack underflow, nothing to pop\n");
        return -1;  // Return -1 to indicate underflow
    } else {
        int value = s->items[s->top];  // Get the top element
        s->top--;  // Decrement the top index
        printf("%d popped from stack\n", value);
        return value;
    }
}

// Function to get the top element of the stack without removing it (peek operation)
int peek(struct Stack* s) {
    if (isEmpty(s)) {
        printf("Stack is empty, no top element\n");
        return -1;  // Return -1 if the stack is empty
    } else {
        return s->items[s->top];  // Return the top element
    }
}

// Function to display the contents of the stack
void display(struct Stack* s) {
    if (isEmpty(s)) {
        printf("Stack is empty\n");
    } else {
        printf("Stack contents: ");
        for (int i = s->top; i >= 0; i--) {
            printf("%d ", s->items[i]);
        }
        printf("\n");
    }
}

int main() {
    struct Stack myStack;
    createStack(&myStack);

    push(&myStack, 10);
    push(&myStack, 20);
    push(&myStack, 30);
    display(&myStack);

    printf("Top element is %d\n", peek(&myStack));
    
    pop(&myStack);
    display(&myStack);

    printf("Top element is %d\n", peek(&myStack));

    return 0;
}
