#include <stdio.h>

int main(void)
{
	char c;

	do
	{
		printf("Hallo!\n");
		printf("Nochmal ausgeben? (j/n): ");
		scanf(" %c", &c);
	} while(c == 'j');

}