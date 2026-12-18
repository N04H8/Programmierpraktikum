#include <stdio.h>
#include <math.h>

int main(void)
{
	double a, b, c, d, x1, x2;


	printf("a: ");
	scanf("%lf", &a);

	printf("b: ");
	scanf("%lf", &b);

	printf("c: ");
	scanf("%lf", &c);

	// Wenn a den Wert 0 hat => als lineare Gleichung behandeln
		// Wenn b und c den Wert 0 haben, ist jedes x eine Lösung
	if((a == 0 && c == 0))
			printf("Jedes x ist eine Lösung!\n");
		// sonst, wenn b den Wert 0 hat, c aber nicht, gibt es keine Lösung
	else if((b == 0 && c != 0))
			printf("Es gibt keine Lösung!\n");
		// ansonsten (b ist nicht 0) => lineare Gleichung
	else if((a == 0 &&b != 0))
			printf("Lineare Gleichung: x = %.2f.\n", -c / b );

	// a ist nicht 0 => quadratische Gleichung
		// Diskriminante d berechnen
	else
	{
		d = sqrt(b*b-4*a*c);
	 	if((a != 0 && ((-b+d) == (-b-d))))
			{
				x1 = (-b + d)/2*a;
				printf("Eine reelle Lösung: %.2f.\n", x1);
			}
				
			// sonst, wenn es 2 reelle Lösungen gibt
		else if((a != 0 && ((-b+d) != (-b-d))))
			{

				x1 = (-b + d)/2*a;
				x2 = (-b - d)/2*a;
				printf("Zwei reelle Lösungen: x1: %.2f, x2: %.2f.\n", x1, x2);
			}
		
			// sonst, wenn es keine reelle Lösung gibt
		else
				printf("Keine reelle Lösung.\n");

	// Ende "a ist nicht 0"

	}
		// wenn es 1 reelle Lösung gibt
	
}