#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdbool.h> // Figured out I need to include this library to use boolean in C

void main()
{
	unsigned long inputNumber;
	bool isMenuActive = true; 
	int inputMenu;

	printf("Please enter a number: ");
	scanf("%lu", &inputNumber);

	while (isMenuActive == true) {
		printf("\nHow would you like to print this number?\n");
		printf("1. As a char\n");
		printf("2. As a signed int\n");
		printf("3. As hexadecimal\n");
		printf("4. As an unsigned long\n");
		printf("5. Exit\n");
		scanf("%i", &inputMenu);

		switch (inputMenu)
		{
		case 1: 
			printf("Char: %c\n", inputNumber);
			break;
		case 2:
			printf("Signed int: %d\n", inputNumber);
			break;
		case 3:
			printf("Hexadecimal: 0x%x\n", inputNumber);
			break;
		case 4:
			printf("Unsigned long: %lu\n", inputNumber);
			break;
		case 5:
			printf("Exiting...\n");
			isMenuActive = false;
			break;
		default:
			printf("Please enter a valid option!\n");
			break;
		}
	}
}

