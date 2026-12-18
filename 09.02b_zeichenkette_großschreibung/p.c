#include <stdio.h>

int main()
{
    char a[] = "Heute ist ein guter Tag!";
    int i;
    for(i=0; a[i]; i++)
    {
        if(a[i] >= 'a' && a[i] <= 'z')
            a[i] -= 'a' - 'A';
    }

    printf("%s\n", a);
}