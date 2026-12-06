#pragma once

#include <bobbersQueue.h>

/**
 * Calculates the expression contained in a Queue and returns that results. Is recursive.
 * @return integer that is the result of evaluating the expressions
 */
int calculate(Queue *queue);

/**
 * Checks if an expression's brackets are well-formed.
 * @param queue
 * @return 0 if brackets in expression are valid. 1 if not.
 */
int checkBracketsValid(Queue *queue);


/** Helper function for the stack.
 * Helps increment the appropriate counter depending on whether @tocheck is a number or an operator
 * @return 0 if successful. 1 if not.
 */
int incAppropriateCounter(char toCheck, int *numCount, int* opCount);

/**
 * Given a queue that starts with an open bracket, will extract that bracket expression and put it into a new queue
 * @param queue
 */
void getBracketExpression(Queue *inputQueue, Queue *outputQueue);