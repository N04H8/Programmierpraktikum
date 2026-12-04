#include <stdio.h>

int main()
{
	int a = 123;
	
	int*b;
	b = &a;


	printf(" a: %d\n",  a);
	printf("*b: %d\n", *b);
}