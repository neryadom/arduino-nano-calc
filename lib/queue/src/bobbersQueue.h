#pragma once

constexpr int queueSize = 10; /* allow 10 elements on the operation queue */


/* QUEUE DECLARATION & METHODS DECLARATION START
 * The queue is used to hold operands and operators
 */

/* Queue used to hold operands and operators
 * Queue data is held in char array, for storing the operators (* - + /) as well as the numbers (0-9)
 */
typedef struct queue_t {
    char data[queueSize];
    int size = queueSize;
    int head;
    int tail;
} Queue;


/* Sets all elements in a queue with the period sign '.' and then resets the tail and head to -1 */
void resetQueue(Queue *queue);

/* Adds value to the tail of the queue. If Queue is full, then it is wiped with resetQueue */
void pushQueueTail(Queue *queue, char value);

/* Places head value of the queue into a buffer, then removes the head from the Queue.
 * Returns a period symbol if the queue is empty
 */
void popQueueHead(Queue *queue, char *retBuffer);

/**
 * Peek at the current head of the queue
 * @returns the char at the head or NULL if the queue is empty
 */
char peekQueueHead(Queue *queue);

/* Prints space separated elements of the queue on a single line*/
void printQueue(const Queue *queue);

bool isQueueEmpty(const Queue *queue);

/*
 *
 * QUEUE DECLARATION & METHODS DECLARATION END */