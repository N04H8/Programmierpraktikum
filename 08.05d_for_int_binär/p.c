#include <stdio.h>

int main(void)
{
    int d;

    printf("Dezimalzahl: ");
    scanf(" %d", &d);

    for(int i = 31; i>= 0; i--)
        printf("%d, (d >> i) & 1");
    printf("\n");

}