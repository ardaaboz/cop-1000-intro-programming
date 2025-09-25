#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void main() 
{
	int userInput;
	int numberToGuess = 7;

	printf("Guess the secret value! Enter a number between 1 and 10: ");
	scanf("%i", &userInput);

	if (userInput >= 1 && userInput <= 10) {
		if (userInput == numberToGuess)
			printf("You guessed correctly!");
		else {
			printf("Incorrect! Run the program again to guess again!");
		}
		
	}
	else {
		printf("Invalid input! Keep all guesses between 1 and 10!\n");
		printf("Run the program again to guess again and next time follow the rules!");
	}
}