#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int factorial(int number) {
	int result = 1;
	while (number > 0) {
		result *= number;
		number--;
	}
	return result;
}

int permutation(int n, int r) {
	int result = factorial(n) / factorial(n - r);
	return result;
}

int combination(int n, int r) {
	int result = factorial(n) / (factorial(r) * factorial(n - r));
	return result;
}

void main() {
	int n = 0;
	int r = 0;

	printf("Enter the n variable: ");
	scanf("%i", &n);
	printf("Enter the r variable: ");
	scanf("%i", &r);

	int permutationResult = permutation(n, r);
	int combinationResult = combination(n, r);

	printf("Permuation result: %i\n", permutationResult);
	printf("Combination result: %i\n", combinationResult);
}

