#include <stdio.h>		// für printf
#include <stdlib.h>		// für atoi


int main(int argc, char * argv[])
{
    int sum = 0;

    for(int i=1; argv[i]; i++)
    {

        sum += atoi(argv[i]);
        
    }
    printf("Summe: %d\n", sum);
}
