#include <stdio.h>
#include <string.h>

int main()
{
    char sifre[] = "parola";
    char girisyap[50];

    printf("sifrenigirlayn\n");
    scanf("%s", &girisyap);

    if(strcmp(sifre, girisyap)==0)
    {
        printf("Sifredogrulayn");
    }
    else
    {
        printf("yanlis yazmissinlayn");
    }

    while (getchar() != '\n'); 

    printf("\n Kapatmak icin Enter'a basin...");

    getchar();


    return 0;
}