#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void main()
{
	printf("Please enter a string (up to 100 characters: ");
	char input[100] = { 0 };
	gets(input);

	int spaceCounter = 0;
	int stringLength = 0;

	for (int i = 0; i < 100; i++) {
		if (input[i] != 0) {
			if (input[i] == ' ') {
				spaceCounter++;
			}
			stringLength++;
		}
	}
	printf("Spaces: %i\n", spaceCounter);
	printf("String length: %i\n", stringLength);
}
