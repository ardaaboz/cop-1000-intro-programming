#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
void main()
{
	int twentyCount = 0;
	int numberOfRolls = 0;
	int i = 0;
	double frequency = 0.0;
	int diceRoll = 0;
	srand(time(NULL));
	bool keepRunning = true;
	int yesNo = 0;

	while (keepRunning == true) {
		printf("Enter the number of times your code will roll the dice: ");
		scanf("%i", &numberOfRolls);

		while (i < numberOfRolls) {
			diceRoll = rand() % 20 + 1;
			if (diceRoll == 20) {
				twentyCount++;
			}
			i++;
		}
		frequency = ((double) twentyCount / numberOfRolls * 100);
		printf("Frequency of the number 20 seen: %lf%%\n", frequency);

		printf("Would you like to roll the dice again? 1. Yes 2. No\n");
		scanf("%i", &yesNo);
		if (yesNo == 2) {
			keepRunning = false;
		}
	}
}