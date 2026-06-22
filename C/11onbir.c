#include <stdio.h>
#include <stdlib.h>  // malloc, free fonksiyonları için (Hafta 6)
#include <string.h>  // strcpy, strcmp, strlen fonksiyonları için (Hafta 7)

// HAFTA 7: KABARCIK SIRALAMASI (BUBBLE SORT)
// String (metin) dizisini alfabetik olarak sıralar.
void bubbleSort(char **arr, int n) {
    char *temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            // strcmp: İki stringi karşılaştırır. 0'dan büyükse ilk kelime alfabetik olarak daha sonradır.
            if (strcmp(arr[j], arr[j + 1]) > 0) { 
                // İşaretçilerin yerini değiştirerek kelimeleri sıralıyoruz (Hafta 6 mantığı)
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// HAFTA 7: İKİLİ ARAMA (BINARY SEARCH)
// Sıralanmış dizi içerisinde istenen stringi arar.
int binarySearch(char **arr, int n, char *aranan) {
    int sol = 0, sag = n - 1;
    while (sol <= sag) {
        int orta = sol + (sag - sol) / 2;
        int sonuc = strcmp(arr[orta], aranan); // Eşleşirse 0 döndürür
        
        if (sonuc == 0) return orta; // Bulundu, indeksini döndür
        if (sonuc < 0) sol = orta + 1; // Aranan kelime sağ tarafta
        else sag = orta - 1;           // Aranan kelime sol tarafta
    }
    return -1; // Bulunamazsa -1 döndür
}

int main() {
    int n;
    printf("Kac adet isim gireceksiniz? ");
    scanf("%d", &n);

    // HAFTA 6: DİNAMİK BELLEK YÖNETİMİ (MALLOC)
    // Boyutu önceden belli olmayan bir dizi için çalışma zamanında hafızadan yer ayırıyoruz.
    // 'char **isimler' bir işaretçi dizisidir (Pointer to pointers).
    char **isimler = (char **)malloc(n * sizeof(char *));

    char geciciBellek[100]; 
    for (int i = 0; i < n; i++) {
        printf("%d. ismi girin: ", i + 1);
        scanf("%s", geciciBellek);

        // HAFTA 7: STRLEN (Uzunluk bulma) + HAFTA 6: MALLOC
        // Girilen ismin uzunluğu kadar (+1 karakter '\\0' için) her bir isme özel yer ayırıyoruz.
        isimler[i] = (char *)malloc((strlen(geciciBellek) + 1) * sizeof(char));
        
        // HAFTA 7: STRCPY (String kopyalama)
        // Geçici bellekteki stringi, dinamik olarak ayırdığımız asıl hafızaya kopyalıyoruz.
        strcpy(isimler[i], geciciBellek);
    }

    // HAFTA 7: SIRALAMA FONKSİYONUNU ÇAĞIRMA
    bubbleSort(isimler, n);

    printf("\n--- Alfabetik Olarak Siralanmis Isimler ---\n");
    for (int i = 0; i < n; i++) {
        printf("%d. %s\n", i+1, isimler[i]);
    }

    // HAFTA 7: ARAMA FONKSİYONUNU ÇAĞIRMA
    printf("\nDizide aramak istediginiz ismi girin: ");
    scanf("%s", geciciBellek);
    
    int index = binarySearch(isimler, n, geciciBellek);

    if (index != -1) {
        printf("=> Basarili! '%s' ismi dizide %d. indekste bulundu.\n", geciciBellek, index);
    } else {
        printf("=> Hata: '%s' ismi dizide YOK.\n", geciciBellek);
    }

    // HAFTA 6: BELLEK İADESİ (FREE)
    // Hafıza sızıntısını (memory leak) önlemek için ayırdığımız yeri işletim sistemine geri veriyoruz.
    for (int i = 0; i < n; i++) {
        free(isimler[i]); // Önce içindeki stringlerin yerini boşalt
    }
    free(isimler); // Sonra ana diziyi boşalt

    return 0;
}