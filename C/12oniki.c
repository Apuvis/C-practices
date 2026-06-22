#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// HAFTA 8: ENUM KULLANIMI
// Değişkenin alabileceği değerler sabitse enum kullanırız.
typedef enum { MUHENDISLIK, TIP, HUKUK } Fakulte;

// HAFTA 8: TYPEDEF VE STRUCT (YAPI)
// Farklı veri tiplerini tek bir pakette topluyoruz.
typedef struct Ogrenci {
    int no;
    char ad[50];
    Fakulte fakulte;          
    struct Ogrenci* sonraki;  // HAFTA 9: Tek Bağlı Liste için bir sonraki düğümü gösteren pointer
} Ogrenci;

// HAFTA 9: BAĞLI LİSTEYE ELEMAN EKLEME (Başa ekleme mantığı)
Ogrenci* listeyeEkle(Ogrenci* bas, int no, const char* ad, Fakulte f) {
    // HAFTA 6: MALLOC İLE DİNAMİK BELLEK AYIRMA
    // Yeni düğüm için çalışma zamanında hafızada yer açıyoruz.
    Ogrenci* yeniDugum = (Ogrenci*)malloc(sizeof(Ogrenci));
    
    yeniDugum->no = no;
    // HAFTA 7: STRING KOPYALAMA (strcpy)
    strcpy(yeniDugum->ad, ad); 
    yeniDugum->fakulte = f;
    
    // Yeni düğümün 'sonraki' işaretçisi eski başı göstersin
    yeniDugum->sonraki = bas;
    // Artık listenin yeni başı bu düğüm olsun
    return yeniDugum;
}

// HAFTA 7: ARAMA VE STRING KARŞILAŞTIRMA (Doğrusal Arama)
void isimArama(Ogrenci* bas, const char* aranan) {
    Ogrenci* p = bas;
    int bulundu = 0;
    
    while (p != NULL) { // Liste sonuna kadar gez (Hafta 9 gezinme mantığı)
        // HAFTA 7: STRCMP (String Compare) - İki metin aynıysa 0 döndürür
        if (strcmp(p->ad, aranan) == 0) {
            printf("=> Bulundu: %s (No: %d)\n", p->ad, p->no);
            bulundu = 1;
            break;
        }
        p = p->sonraki; // Pointer'ı bir sonrakine kaydır
    }
    
    if (!bulundu) printf("=> Hata: %s listede bulunamadi.\n", aranan);
}

// HAFTA 10: SIRALI ERİŞİMLİ DOSYALAR (Metin Dosyasına fprintf ile yazma)
void siraliDosyayaYaz(Ogrenci* bas) {
    FILE* dosya = fopen("ogrenciler.txt", "w");
    if (dosya == NULL) return;

    Ogrenci* p = bas;
    while (p != NULL) {
        // fscanf/fprintf ikilisi sıralı erişimde kullanılır
        fprintf(dosya, "%d %s %d\n", p->no, p->ad, p->fakulte);
        p = p->sonraki;
    }
    fclose(dosya);
    printf("=> Sirali erisimli 'ogrenciler.txt' dosyasi olusturuldu.\n");
}

// HAFTA 11: RASTGELE ERİŞİMLİ DOSYALAR (Binary Dosya - fwrite, fseek, fread)
void rastgeleDosyayaYazVeOku(Ogrenci* bas) {
    // wb+ : İkili (binary) formatta hem okuma hem yazma modu
    FILE* dosya = fopen("ogrenciler.dat", "wb+"); 
    if (dosya == NULL) return;

    // 1. ADIM: Struct bloklarını doğrudan diske bayt bayt yazdırıyoruz (fwrite)
    Ogrenci* p = bas;
    while (p != NULL) {
        fwrite(p, sizeof(Ogrenci), 1, dosya);
        p = p->sonraki;
    }

    // 2. ADIM: FSEEK İLE İSTEDİĞİMİZ KAYDA ANINDA ULAŞMA (Örn: 2. kaydı okuma)
    // Sınavın favori sorusudur: Araya gitmek için offset (kayma) hesabı.
    Ogrenci okunan;
    // SEEK_SET (baştan itibaren), 1 struct boyutu kadar ileri atla (yani 2. kayda git)
    fseek(dosya, 1 * sizeof(Ogrenci), SEEK_SET); 
    
    // Bulunduğumuz konumdan 1 tane Ogrenci boyutu kadar veriyi RAM'e (okunan değişkenine) çek
    fread(&okunan, sizeof(Ogrenci), 1, dosya);

    printf("=> Rastgele Erisim (fseek) ile dogrudan okunan 2. kayit: %s (No: %d)\n", okunan.ad, okunan.no);

    fclose(dosya);
}

// HAFTA 6: BELLEK TEMİZLEME (FREE)
void listeyiTemizle(Ogrenci* bas) {
    Ogrenci* p = bas;
    Ogrenci* gecici;
    while (p != NULL) {
        gecici = p;        // Mevcut düğümü tut
        p = p->sonraki;    // Bağlantıyı koparmadan bir sonrakine geç
        free(gecici);      // Tuttuğun düğümü hafızadan sil (Memory Leak'i önle)
    }
}

int main() {
    Ogrenci* listeBasi = NULL;

    // 1. Listeyi oluşturuyoruz
    listeBasi = listeyeEkle(listeBasi, 201, "Ata", MUHENDISLIK); 
    listeBasi = listeyeEkle(listeBasi, 202, "Zeynep", TIP);
    listeBasi = listeyeEkle(listeBasi, 203, "Burak", HUKUK);
    // Not: Başa ekleme yaptığımız için liste sırası: Burak -> Zeynep -> Ata şeklinde olacaktır.

    // 2. Arama Algoritması Testi
    printf("--- 1. ARAMA TESTI ---\n");
    isimArama(listeBasi, "Ata");
    isimArama(listeBasi, "Veli");

    // 3. Sıralı Dosya Testi
    printf("\n--- 2. SIRALI DOSYA TESTI ---\n");
    siraliDosyayaYaz(listeBasi);

    // 4. Rastgele Dosya Testi
    printf("\n--- 3. RASTGELE DOSYA TESTI ---\n");
    rastgeleDosyayaYazVeOku(listeBasi);

    // 5. İşimiz bitti, RAM'i temizliyoruz
    listeyiTemizle(listeBasi);

    return 0;
}