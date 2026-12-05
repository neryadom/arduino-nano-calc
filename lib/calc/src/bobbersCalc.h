#pragma once

#include <bobbersQueue.h>

/* Calculates the expression contained in a Queue and places the results into the provided int outputBuffer
 * If successful, returns 0, else 1
 */
int calculate(Queue *queue, int* outputBuffer);