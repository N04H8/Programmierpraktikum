#include <stdio.h>
#include <string.h>

int read_vector(double *v, int n)
{











}

double dot_product(double *v1, double *v2, int n)
{







}



int main()
{
	double v1[100], v2[100];	// Vektor
	int n;						// Anzahl der Vektorelemente

	// v1 einlesen
	printf("Ersten Vektor einlesen: \n");
	n = read_vector(v1, 0);

	// v2 einlesen
	printf("\nZweiten Vektor einlesen: \n");
	n = read_vector(v2, n);

	// Skalarprodukt berechnen und ausgeben
	printf("\nErgebnis: %.2f\n", dot_product(v1, v2, n) );
}
