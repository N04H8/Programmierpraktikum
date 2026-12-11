#include <stdio.h>

int main()
{
	int a;

	printf("a: ");
	scanf("%d", &a);

	if(a < 0)
		printf("a ist kleiner Null\n");
	else
		printf("a ist größer Null\n");

}