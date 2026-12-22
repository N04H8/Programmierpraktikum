#include <stdio.h>

char* my_strpbrk( char *s1, const char *s2 )
{







}

int main()
{
	char *p;
	char s1[100];
	char s2[20];

	printf("s1: ");
	scanf("%s", s1);

	printf("s2: ");
	scanf("%s", s2);

	p = my_strpbrk(s1, s2);

	if(p == NULL) printf("p = NULL\n");
	else printf("%s\n", p);
}