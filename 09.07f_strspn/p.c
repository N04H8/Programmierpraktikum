#include <stdio.h>

int my_strspn( const char *s1, const char *s2 )
{
















}

int main()
{
	char s1[100], s2[20];

	printf("s1: ");
	scanf("%s", s1);

	printf("s2: ");
	scanf("%s", s2);

	int l = my_strspn(s1, s2); s1[l] = 0;
	printf("Laenge: %d\nZeichenkette: %s\n", l, s1);
}