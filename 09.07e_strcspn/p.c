#include <stdio.h>

size_t my_strcspn(const char *s1, const char *s2)
{







}

int main()
{
	char s1[100] = "abdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
	char s2[100] = "abdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";

	printf("s1: ");
	fgets(s1, 100, stdin);
	s1[my_strcspn(s1, "\n")] = '\0';

	printf("s2: ");
	fgets(s2, 100, stdin);
	s2[my_strcspn(s2, "\n")] = '\0';

	printf("Ergebnis: %zu\n", my_strcspn(s1, s2) );
}
