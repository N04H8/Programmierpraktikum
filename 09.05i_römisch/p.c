#include <stdio.h>

int roemisch(char *rds)
{














































}

int main()
{
	char rds[16];	// Array "rds" für 15 "roman digits" (Zeichen)
	int v;			// Variable "v"zur Aufnahme des Werts (value)

	// Römische Zahl einlesen
	printf("Römische Zahl: ");
	scanf("%15s", rds);
	
	v = roemisch(rds);

	if(v == -1)
	{
		printf("Ungültige römische Zahl.\n");
		return -1;
	}
	else
		printf("Der Wert ist %d.\n", v);

	return 0;
}
