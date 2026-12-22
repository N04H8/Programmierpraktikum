#include <stdio.h>

char* float_to_binary_string(float f, char *s)
{












}

int main()
{
	float f;
	char s[ sizeof(float) * 8 + 3 ];	// +3: 2 Leerzeichen zzgl. '\0'
	
	printf("Zahl: ");

	scanf("%f", &f);
	
	printf("Binäre Darstellung: %s\n", float_to_binary_string(f, s));
}