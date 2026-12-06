#include "bobbersQueue.h"
#include "bobbersStack.h"
#include "bobbersCalc.h"

int calculate(Queue *queue) {
    if (checkBracketsValid(queue) == 1) {
        return 1;
    }
    Stack stack;
    initializeStack(&stack);
    int output = 0; // final result
    // tracking variables
    int numCount = 0;
    int opCount = 0;
    char currentQueueChar;
    int bracketResult = 0;
    while (!isQueueEmpty(queue)) {
        // TODO -> figure out how to merge all the results together
        if (peekQueueHead(queue) == '(') {
            Queue tempQueue;
            getBracketExpression(queue, &tempQueue);
            bracketResult = calculate(&tempQueue);
        }
        popQueueHead(queue, &currentQueueChar);
        incAppropriateCounter(currentQueueChar, &numCount, &opCount);
        pushStack(&stack, currentQueueChar);
    }
    return output;
}

int checkBracketsValid(Queue *queue) {
    int bracketBalance = 0;
    for (int i = 0; i < queue->size; i++) {
        if (bracketBalance < 0) {
            return 1;
        }
        if (queue->data[i] == '(') bracketBalance++;
        if (queue->data[i] == ')') bracketBalance--;
    }
    if (bracketBalance > 0) {
        return 1;
    }
    return 0;
}

int incAppropriateCounter(char toCheck, int *numCount, int* opCount) {
    if (toCheck >= '0' && toCheck <= '9') {
        *numCount = *numCount + 1;
    } else if (
        toCheck == '+' ||
        toCheck == '-' ||
        toCheck == '*' ||
        toCheck == '/' ||
        toCheck == '(' ||
        toCheck == ')') {
        *opCount = *opCount + 1;
    } else {
        return 1;
    }
    return 0;
}

void getBracketExpression(Queue *inputQueue, Queue *outputQueue) {

}
