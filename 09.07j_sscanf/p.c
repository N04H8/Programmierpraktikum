#include <stdio.h>
#include <string.h>

int main()
{
	char s[] = "Schmidt;Barbara;3024549;2.00;2.00;3.00;2.00;4.00;3.00;0.00";
	int mid, r;

	r = sscanf(s, 

	if(r == 1) printf("Matrikelnummer: %d\n", mid);
	else printf("Konnte Matrikelnummer nicht extrahieren.\n");
}
