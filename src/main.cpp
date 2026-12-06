#include "bobbersQueue.h"
#include "bobbersCalcDisplay.h"

#include "bobbersQueue.h"
#include "bobbersCalc.h"
#include "bobbersCalcInput.h"
#include <Arduino.h>
#include <LiquidCrystal.h>


LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

/* MAIN FUNCTIONS START */
Queue queue;

void setup() {
	pushQueueTail(&queue, 'c');
	printQueue(&queue);
	setupLCD(&lcd, 16, 2);
}

void loop() {
	// display
	lcd.setCursor(0, 0);
	lcd.print("HELLO");
	lcd.setCursor(0, 1);
	lcd.print("BOBBERS");
	// display
	//
	// Accumulate input
	char currOperator = 'a'; // initialize with anything but equal sign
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