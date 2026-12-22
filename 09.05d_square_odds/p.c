#include <stdio.h>

int square_odd(int a[], int l)
{











}


int main()
{
	// int a[] =  {1, 2, 3, 4};
	int a[] =  {1, 2, 3, 4, 5, 6, 7, 8};
	// int a[] =  {-4, -3, 1, 2, 3, 4};
	// int a[] = {-6, -5, -4, -3, -2, -1, 1, 2, 3, 4, 5, 6};
	int l = sizeof(a)/sizeof(int);
	int n;

	n = square_odd(a, l);

	printf("Anzahl: %d\n", n);
	printf("Array: ");

	for(int i = 0; i < l - 1; i++)
		printf("%d, ", a[i]);

	printf("%d\n", a[l-1]);
}