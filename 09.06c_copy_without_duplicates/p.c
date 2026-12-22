#include <stdio.h>


int copy_without_duplicates(int dst[], int src[], int n)
{













}


void print_array(int a[], int l)
{
	for(int i = 0; i < l; i++)
		printf(" %d ", a[i]);
	printf("\n");
}

void copy_array(int src[], int dst[], int l)
{
	for(int i = 0; i < l; i++) dst[i] = src[i];
}

int main()
{
	// int a[] = {1, 7, 3, 9, 2, 7, 8, 3, -2, 7};
	int a[] = {1, 1, 1, 2, 2, 3, 4, 5, 5, 5, 6, 7, 7};

	int n = sizeof(a)/sizeof(int);

	int b[n];

	int l = copy_without_duplicates(b, a, n);

	printf("Rueckgabewert: %d\n", l);
	printf("Array dst:   ");
	print_array(b, l);

}