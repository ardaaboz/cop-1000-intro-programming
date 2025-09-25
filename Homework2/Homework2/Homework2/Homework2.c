#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void main() {
	int userInput;
	printf("Enter the number of months: ");
	scanf("%i", &userInput);

	int numberOfYears = userInput / 12;
	int numberOfMonths = userInput % 12;

	printf("Years: %i	Months: %i", numberOfYears, numberOfMonths);

}