#include <stdio.h>

int sign(int a)
{
	int s = a > 0 ? 1:a;

	return s < 0 ? -1 : s;
}

int main()
{
	int a;

	printf("a: ");
	scanf("%d", &a);

	printf("sign(a) = %d\n", sign(a) );
}