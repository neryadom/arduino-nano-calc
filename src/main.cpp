#include "../include/bobbersQueue.h"
#include <Arduino.h>

#include "bobbersCalc.h"
#include "bobbersCalcInput.h"

/* MAIN FUNCTIONS START */
Queue queue;

void setup() {
	pushQueueTail(&queue, 'c');
	printQueue(&queue);
}

void loop() {
	// Accumulate input
	char currOperator = NULL;
	while (currOperator != '=') {
		operand_input(&queue);
		currOperator = operator_input(&queue);
	}
	// Equal sign has been pressed, calculate result
	int result = 0;
	int calcRet = calculate(&queue, &result);
	// Display good results
	if (calcRet == 0) {
		printf("Success! Result is %d\n", result);
	} else {
		// Warn about error
		printf("Fail, see queue dump: \n");
		printQueue(&queue);
	}
}

/* MAIN FUNCTIONS END */