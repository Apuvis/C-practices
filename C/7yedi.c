#include <stdio.h>
#include <string.h>

int main()
{
    int boyut;
    char bombik[100];
    char girdi[200];

    printf("Bir seyler yaz ama cok uzatma\n");
    scanf("%s", &girdi);

    strcpy(bombik, girdi);
    boyut = strlen(bombik);
    printf("Boyutubukadar %d", boyut);

    while (getchar() != '\n'); 

    printf("\n Kapatmak icin Enter'a basin...");

    getchar();


    return 0;
}