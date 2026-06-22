#include <stdio.h>
#include <string.h>

int main() {
    char sifre[] = "Elma123";
    char girilen_sifre[] = "Elma123";
    char baska_kelime[] = "Armut";

    // 1. Durum: Eşitlik Kontrolü
    if (strcmp(sifre, girilen_sifre) == 0) 
    {
        printf("Şifre doğru! Giriş yapildi.\n");
    } 
    else 
    {
        printf("Hatali şifre!\n");
    }

    // 2. Durum: Alfabetik Sıra Kontrolü ("Elma" ve "Armut")
    // 'E' harfinin ASCII değeri 'A'dan büyük olduğu için pozitif döner.
    int sonuc = strcmp(sifre, baska_kelime);
    
    if (sonuc > 0) 
    {
        printf("'Elma123' kelimesi 'Armut'tan sonra gelir.\n");
    }

    return 0;
}