#include <stdio.h>
#include <string.h>

void strrcnxchng( char *s1, char *s2, const char cx, int n )
{



























}

int main()
{
	char s1[100], s2[20], cx;
	int n;

	printf("Zeichenkette: ");
	scanf("%s", s1);

	printf("Zu suchende Zeichen: ");
	scanf("%s", s2);

	printf("Ersatz-Zeichen: ");
	scanf(" %c", &cx);

	printf("n: ");
	scanf("%d", &n);

	strrcnxchng(s1, s2, cx, n);

	printf("Geänderte Zeichenkette: %s\n", s1);
}