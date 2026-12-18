#include <stdio.h>

int main(void)
{
	char c;
	double x, y, z;


	printf("x: ");
	scanf("%lf", &x);

	printf("y: ");
	scanf("%lf", &y);

	printf("\n+ Addieren\n- Subtrahieren\n"
		   "* Multiplizieren\n/ Dividieren\n\n"
		   "Auswahl: ");
	scanf(" %c", &c);

	switch(c)
	{
		case '+':
			z = x + y;
			break;
		case '-':
			z = x-y;
			break;
		case '*':
			z = x * y;
			break;
		case '/':
			z = x / y;
			break;

		default:
			printf("Falsche Antwort \n");
			return -1;
	}

	printf("%.2f %c %.2f = %.2f\n", x, c, y, z);
}