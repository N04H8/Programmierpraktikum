#include <stdio.h>

int main()
{
    double a;
    double *p = &a;

    printf("double: %zu", (char*)(p+1)-(char*)(p+1)),

}