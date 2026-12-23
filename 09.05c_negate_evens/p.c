#include <stdio.h>

int negate_evens(int a[], int l)
{












}

int main()
{
	// int a[] =  {-4, -3, 1, 2, 3, 4};
	int a[] = {-6, -5, -4, -3, -2, -1, 1, 2, 3, 4, 5, 6};
	int l = sizeof(a)/sizeof(int);
	int n;

	n = negate_evens(a, l);

	printf("Anzahl: %d\n", n);
	printf("Array: ");

	for(int i = 0; i < l - 1; i++)
		printf("%d, ", a[i]);

	printf("%d\n", a[l-1]);
}