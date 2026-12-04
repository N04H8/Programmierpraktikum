#include <stdio.h>

int main()
{

	double d = 1234.5;

	double*p;
	p = &d;

	*p = *p * 2; 

	printf("d: %.2f\n", d);
}