#include <stdio.h>

int main()
{
	float a = 1.5;

	printf("Größe in Bit: %zu\n", sizeof(a) * 8 );
	printf("Wert von a: %.2f\n", a);
}