#include <stdio.h>

int my_strcmp(const char * s1, const char * s2)
{









}

int main()
{
	char s1[100], s2[100];

	printf("Zeichenkette 1: ");
	scanf(" %99[^\n]", s1);

	printf("Zeichenkette 2: ");
	scanf(" %99[^\n]", s2);

	printf("Ergebnis: %d\n", my_strcmp(s1, s2) );
}