#include <stdio.h>

// Geben Sie hier die Definition der Funktion times2 an

double times2(double d)
{
	return 2*d;
}



int main()
{
	double d = 6.25, d2;

	d2 = times2(d);

	printf("d2: %.2f\n",  d2);
}