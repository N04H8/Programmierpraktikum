#include <stdio.h>

char* my_strchr( const char *s, const char c )
{








}

int main()
{
	char *p;
	char s[100];
	char c;

	printf("s: ");
    scanf("%s", s);

    printf("c: ");
    scanf(" %c", &c);

    p = my_strchr(s, c);

	if(p == NULL) printf("p = NULL\n");
	else printf("%s\n", p);
}