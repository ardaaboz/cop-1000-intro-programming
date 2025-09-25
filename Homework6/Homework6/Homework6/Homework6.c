#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void main()
{
	int baseInput;
	int exponentInput;
	int result = 1;

	printf("Enter base number: ");
	scanf("%i", &baseInput);

	printf("Enter exponent number: ");
	scanf("%i", &exponentInput);

	if (exponentInput == 0) 
	{
		result = 1; // Not needed but I wanted to keep it here for clarity
	} 
	else 
	{
		for (int counter = 0; counter < exponentInput; counter++)
		{
			result *= baseInput;
		}
	}
	printf("Result: %i", result);
}

