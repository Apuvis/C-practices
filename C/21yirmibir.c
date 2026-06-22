#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int randomsayi, tahminsayi, tahminseferi=0, skor=100; 
    
    srand(time(NULL));

    randomsayi = rand()%21;

    printf("Rastgele sayiyi tahmin edin (0-20 arasi)");
    
    while(1)
    {
        scanf("%d", &tahminsayi);

        if(tahminsayi==randomsayi)
        {
            printf("\nBravo, sayiyi buldunuz! Sayi suydu: %d\n", randomsayi);
            printf("Toplam %d. denemede buldunuz.\n", tahminseferi);
            printf("Skorunuz: %d\n", skor);
            break; // Sayı bulununca 'break' komutu ile döngüden çıkıyoruz
        }
        else if(tahminsayi!=randomsayi)
        {
            printf("Maalesef bulamadiniz, tekrar deneyin.");
            tahminseferi++;
            skor = skor-10;
        }
    }
    while (getchar() != '\n'); 
    printf("\nKapatmak icin Enter'a basin...");
    getchar();
}