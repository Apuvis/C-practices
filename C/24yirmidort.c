#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{   
    int i;
    char name[] = "Fehmi";

    printf("%s\n", name);
    printf("%c\n", name[2]);
    
    char isim[11]; 
    
    for(i=0; i<10; i++)
    {
        printf("%d. harfi giriniz: ", i+1);
        scanf(" %c", &isim[i]); 
    }   
    isim[10] = '\0';
    
    printf("Olusan isim: %s\n", isim);

    while (getchar() != '\n'); 
    printf("\nKapatmak icin Enter'a basin...");
    getchar();

    return 0;
}