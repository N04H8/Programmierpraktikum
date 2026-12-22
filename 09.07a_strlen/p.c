#include <stdio.h>
#include <string.h>

size_t my_strlen(const char * s)
{





}

int main()
{
	char s[100];

	printf("Zeichenkette: ");

	fgets(s, 100, stdin);
	s[strcspn(s, "\n")] = '\0';

	printf("Länge der Zeichenkette: %zu\n", my_strlen(s) );
}