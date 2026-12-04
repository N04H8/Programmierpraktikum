#include <stdio.h>

int main()
{
    short a;
    short *p = &a;


    printf("short: %zu\n", (char*)(p+1) - (char*)p);

}