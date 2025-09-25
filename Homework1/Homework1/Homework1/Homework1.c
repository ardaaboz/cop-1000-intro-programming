#include <stdio.h>
void main()
{
	printf("My name is Arda!\n");
	printf("I love playing video games such as Rimworld, Kenshi and Dwarf Fortress!\n\n");
	
	int x = 10;
	int y = 3;
	double z = (double)x / y; // Typecast x to double

	printf("X: %i\n", x);
	printf("Y: %i\n", y);
	printf("Z: %.2lf\n", z);
}