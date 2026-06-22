#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    char myKey;
    printf("Bir tusa basiniz");
    myKey= getchar();
    printf("%c tusuna bastiniz \n", myKey);
    printf("%d karakterin ascii kodu\n", myKey);

    putch(65);
    putch(32);

    while (getchar() != '\n'); 
    printf("\nKapatmak icin Enter'a basin...");
    getchar();

    return 0;
}