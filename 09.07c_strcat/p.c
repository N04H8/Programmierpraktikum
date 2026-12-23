#include <stdio.h>

char* my_strcat( char *s1, const char *s2 )
{










}


int main()
{
	char s1[100];
	char s2[100];

	printf("s1: ");
	scanf("%s", s1);

	printf("s2: ");
	scanf("%s", s2);

	printf("Zusammengesetzt: %s\n", my_strcat(s1, s2) );
}