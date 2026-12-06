#include "bobbersStack.h"

#include <string.h>


int initializeStack(Stack *stack) {
    memset(stack->data, '.', stackSize);
    char current = '.';
    for (int i = 0; i < stackSize; i++) {
        current = stack->data[i];
        if (current != '.') return 1;
    }
    return 0;
}

void popStack(Stack *stack, char* retBuffer) {
    if (stack->headIndex == -1) {
        *retBuffer = '.';
        return;
    }
    *retBuffer = stack->data[stack->headIndex];
    stack->data[stack->headIndex] = '.';
    stack->headIndex--;
}

int pushStack(Stack *stack, char value) {
    if (stack->headIndex == stackSize - 1) {
        return 1;
    }
    stack->data[stack->headIndex] = value;
    stack->headIndex++;
    return 0;
}

