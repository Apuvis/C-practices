#include <stdio.h>

int main() {
    char matris[3][3];
    int sifre_uzunlugu;

    // 1. Kullanıcıdan şifreleme matrisini alma
    printf("Lutfen 3x3 sifreleme matrisini elemanlarin arasina bosluk birakarak giriniz:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf(" %c", &matris[i][j]); // ' %c' başındaki boşluk, enter/boşluk karakterlerini atlar
        }
    }

    // 2. Şifrelenmiş bilginin uzunluğunu alma
    printf("Sifrelenmis veri kac adet sayidan olusuyor? ");
    scanf("%d", &sifre_uzunlugu);

    // 3. Şifrelenmiş verileri alıp anında çözme
    printf("Sifrelenmis sayilari aralarinda bosluk birakarak giriniz:\n");
    printf("\n--- Orijinal Metin ---\n");
    
    for (int i = 0; i < sifre_uzunlugu; i++) {
        int kod;
        scanf("%d", &kod);

        // Onlar basamağını bulup 0-tabanlı indekse çevirme
        int satir = (kod / 10) - 1; 
        
        // Birler basamağını bulup 0-tabanlı indekse çevirme
        int sutun = (kod % 10) - 1; 

        // İndekslerin matris sınırları içinde olup olmadığını kontrol etme
        if (satir >= 0 && satir < 3 && sutun >= 0 && sutun < 3) {
            printf("%c", matris[satir][sutun]);
        } else {
            // Hatalı girilen bir kod varsa '?' yazdırılır
            printf("?"); 
        }
    }
    
    printf("\n----------------------\n");

    return 0;
}