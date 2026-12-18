#include <stdio.h>

int main(void)
{

	int c;

	printf("Auswahl: ");
	scanf(" %d", &c);

	switch(c)
	{
		case 1:
        case 2:
        case 12:
            printf("Winter\n");
			break;
		case 3:
        case 4:
        case 5:
            printf("Frühling\n");
			break;

		case 6:
        case 7:
        case 8:
			printf("Sommer\n");
			break;
		case 9:
        case 10:
        case 11:
			printf("Herbst\n");
			break;
		default:
			printf("Ungültiger montag\n");
            return;
	}
































}