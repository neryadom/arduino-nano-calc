#pragma once

constexpr int stackSize = 10; // maximum 10 characters on the stack.

typedef struct stack_t {
    char data[stackSize];
    int headIndex = -1;
} Stack;

// Memset the stack data with periods symobls. If successful, returns 0, else returns 1.
int initializeStack(Stack *stack);

// Get the top of the stack. Returns a period sign if stack is empty
void popStack(Stack *stack, char* retBuffer);

// Push a value to the top of the stack. If the stack is full at time of enqueuing, returns a 1
int pushStack(Stack *stack, char value);


