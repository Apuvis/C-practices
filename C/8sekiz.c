#include <stdio.h>
#include <string.h>

int main()
{
    char bombacan[100];
    char birlesecen[100];

    strcpy(bombacan, "Merhaba");
    strcpy(birlesecen, "Bombacan");

    strcat(bombacan, birlesecen);

    printf("%s", bombacan);





    return 0;
}