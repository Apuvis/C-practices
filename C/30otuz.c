#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int x=7;
    int* ptr=&x;   //int demek aslında pointerın içinde tuttuğu adresin türü oluyor. kendi türü yoktur. 

    printf("%x X integerinin adresini yalnizca ptr kullanarak gosterme \n", ptr);
    printf("%x X integerinin adresini ampersand x kullanarak gosterme \n", &x);
    printf("%x ptr variableinin adresini bulma (cunku her pointer da bir variabledir)\n", &ptr);
    printf("%d pointerin içindekine bakma (adresi degil degerini getir diyoruz * kullanarak)", *ptr);

    return 0;
}