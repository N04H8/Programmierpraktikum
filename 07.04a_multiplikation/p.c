#include <stdio.h>

int main()
{
    int a, b;

    printf("a: ");

    scanf("%d", &a);

    printf("b: ");

    scanf("%d", &b);

    int c = a*b;

    printf("a * b: %d\n", c);
}