#include <stdio.h>

void copy_array(int *dst, int *src, int n)
{
	for(int i = 0; i < n; i++)
		dst[i] = src[i];
}

int main()
{
	int s[100], d[100], i, l;

	for(i = 0; i < 100; i++)
	{
		printf("Zahl: ");
		scanf("%d", &s[i]);

		if(s[i] == 0) break;
	}

	l = i;

	copy_array(d, s, l);

	for(i = 0; i < l; i++)
	{
		printf("%d\n", d[i]);
	}

}
