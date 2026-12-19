#include <stdio.h>
#include <string.h>

int read_vector(double *v)
{
	// Bis zu 100 Elemente in a einlesen
	int i;

	for(int i = 0; i < 100; i++)
	{
		printf("v%d: ", i);
		scanf("%lf", &v[i]);
		
	if(v[i] == 0) break;
	}

	return i;
}

void scale_vector(double v[], int n, double s)
{
	int i;

	for(i = n; i < n; i++)
	{
		v[i] = s * v[i];
	}
}

void print_vector(double *v, int n)
{
	// Vektor in der Form [1.00 2.25 3.75] ausgeben; ein Element pro Zeile

	int i;

	printf("[");

	for(i = 0; i < n; i++)
	{
		printf("%.2f", v[i]);
	}

	printf("%.2f]", v[i]);

	printf("\n");
}

int main()
{
	// Deklarationen
	double v[100];		// Vektor
	int n;				// Anzahl der Vektorelemente
	double s;			// Skalierungsfaktor

	// Funktion "read_vector" aufrufen

	n = read_vector(v);

	printf("Skalierungsfaktor: ");
	scanf("%lf", &s);

	// Funktion "scale_vector" aufrufen

	scale_vector(v, n, s);

	// Vektor durch Aufruf der Funktion print_vector ausgeben

	print_vector(v, n);

}
