#include <stdio.h>
#include <stdlib.h> // malloc ve free fonksiyonlari icin
#include <string.h> // string (char dizisi) karsilastirma ve atama islemleri icin


// typedef kullanarak bu yapiyi 'node' adinda bir veri tipine donusturuyoruz.
typedef struct ogrenci {
    float midterm;
    float final;
    int stu_id;
    char name[20];
    struct ogrenci *next;  // Listedeki bir sonraki elemani gosteren isaretci (pointer)
} node;

// Listenin basi. Baslangicta liste bos oldugu icin NULL degerini atiyoruz.
node* head = NULL; 


// 1. YENI KAYIT EKLEME (Listenin sonuna ekleme yapar)
void yenikayitekleme() {
    // Hafizada yeni bir ogrenci icin yer ayiriyoruz
    node* yeni_ogrenci = (node*)malloc(sizeof(node));
    
    printf("\n--- Yeni Kayit ---\n");
    printf("Ogrenci ID: ");
    scanf("%d", &yeni_ogrenci->stu_id);
    printf("Ogrenci Ad: ");
    scanf("%19s", yeni_ogrenci->name); // %19s, tasmalari onlemek icin
    printf("Vize Notu: ");
    scanf("%f", &yeni_ogrenci->midterm);
    printf("Final Notu: ");
    scanf("%f", &yeni_ogrenci->final);
    
    yeni_ogrenci->next = NULL; // Yeni eklenen dugum son eleman olacagi icin next'i NULL olmali.

    // Eger liste bossa (ilk kayit ekleniyorsa)
    if (head == NULL) {
        head = yeni_ogrenci;
    } 
    // Liste bos degilse, son elemani bulup ona baglamaliyiz
    else {
        node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = yeni_ogrenci;
    }
    printf("Kayit basariyla eklendi!\n");
}


// 2. KAYIT LISTELEME
void kayitlisteleme() {
    node* temp = head;
    
    if (temp == NULL) {
        printf("\nListe su an bos. Gosterilecek kayit yok.\n");
        return;
    }

    printf("\n--- Ogrenci Listesi ---\n");
    // Listenin sonuna (NULL) gelene kadar dugumler uzerinde gezin
    while (temp != NULL) {
        // Hafta 9 sunumundaki formale gore (Vize %40, Final %60)
        float basari_notu = (temp->midterm * 0.4) + (temp->final * 0.6);
        printf("ID: %d | Ad: %s | Vize: %.2f | Final: %.2f | Basari Notu: %.2f\n", 
               temp->stu_id, temp->name, temp->midterm, temp->final, basari_notu);
        
        temp = temp->next; // Bir sonraki elemana gecis
    }
}


// 3. KAYIT GUNCELLEME (ID'ye gore arama yapip notlari gunceller)
void kayitguncelleme() {
    if (head == NULL) {
        printf("\nGuncellenecek kayit yok!\n");
        return;
    }

    int aranan_id;
    printf("\nGuncellemek istediginiz ogrencinin ID'sini girin: ");
    scanf("%d", &aranan_id);

    node* temp = head;
    int bulundu = 0;

    // ID eslesene kadar listeyi tara
    while (temp != NULL) {
        if (temp->stu_id == aranan_id) {
            printf("Yeni Vize Notunu Girin: ");
            scanf("%f", &temp->midterm);
            printf("Yeni Final Notunu Girin: ");
            scanf("%f", &temp->final);
            printf("Kayit guncellendi!\n");
            bulundu = 1;
            break;
        }
        temp = temp->next;
    }

    if (!bulundu) {
        printf("Girdiginiz ID'ye ait ogrenci bulunamadi.\n");
    }
}


// 4. KAYIT SILME (ID'ye gore silme)
void kayitsilme() {
    if (head == NULL) {
        printf("\nSilinecek kayit yok!\n");
        return;
    }

    int silinecek_id;
    printf("\nSilmek istediginiz ogrencinin ID'sini girin: ");
    scanf("%d", &silinecek_id);

    node* temp = head;
    node* prev = NULL;

    // Silinecek elemani arama donngusu
    while (temp != NULL && temp->stu_id != silinecek_id) {
        prev = temp;
        temp = temp->next;
    }

    // Dongu bittiginde temp NULL ise eleman bulunamamis demektir
    if (temp == NULL) {
        printf("Girdiginiz ID bulunamadi.\n");
        return;
    }

    // Silinecek eleman listenin ilk elemani (head) ise
    if (prev == NULL) {
        head = temp->next;
    } 
    // Silinecek eleman aralarda veya sondaysa
    else {
        prev->next = temp->next;
    }

    free(temp); // Hafizayi sisteme iade et
    printf("Kayit basariyla silindi.\n");
}


// 5. SINIF ORTALAMASI HESABI
void sinifortalamasihesabi() {
    if (head == NULL) {
        printf("\nListe bos, ortalama hesaplanamaz.\n");
        return;
    }

    node* temp = head;
    float toplam_basari = 0.0;
    int ogrenci_sayisi = 0;

    while (temp != NULL) {
        float basari_notu = (temp->midterm * 0.4) + (temp->final * 0.6);
        toplam_basari += basari_notu;
        ogrenci_sayisi++;
        temp = temp->next;
    }

    float sinif_ortalamasi = toplam_basari / ogrenci_sayisi;
    printf("\nSinifin Genel Basari Ortalamasi: %.2f\n", sinif_ortalamasi);
}


// 6. EN BASARILI OGRENCI
void enbasarili() {
    if (head == NULL) {
        printf("\nListe bos!\n");
        return;
    }

    node* temp = head;
    node* max_ogrenci = head;
    float max_not = (head->midterm * 0.4) + (head->final * 0.6);

    while (temp != NULL) {
        float anlik_basari = (temp->midterm * 0.4) + (temp->final * 0.6);
        if (anlik_basari > max_not) {
            max_not = anlik_basari;
            max_ogrenci = temp;
        }
        temp = temp->next;
    }

    printf("\n--- En Basarili Ogrenci ---\n");
    printf("ID: %d | Ad: %s | Basari Notu: %.2f\n", 
           max_ogrenci->stu_id, max_ogrenci->name, max_not);
}


int main() {
    int islem;

    // Programin surekli calismasi icin while dongusu ekledik
    while(1) {
        printf("\n==================================\n");
        printf("1- Yeni Kayit Ekleme\n");
        printf("2- Kayit Listeleme\n");
        printf("3- Kayit Guncelleme\n");
        printf("4- Kayit Silme\n");
        printf("5- Sinif Ortalamasi Hesabi\n");
        printf("6- En Basarili Ogrenciyi Goster\n");
        printf("0- CIKIS\n");
        printf("==================================\n");
        printf("Lutfen bir islem seciniz: ");
        
        scanf("%d", &islem); // '&' isareti eklendi

        if (islem == 0) {
            printf("Programdan cikiliyor...\n");
            break; // Donguyu kir ve programi bitir
        }
        else if (islem == 1) {
            yenikayitekleme();
        } 
        else if (islem == 2) {
            kayitlisteleme();
        } 
        else if (islem == 3) {
            kayitguncelleme();
        } 
        else if (islem == 4) {
            kayitsilme();
        } 
        else if (islem == 5) {
            sinifortalamasihesabi();
        } 
        else if (islem == 6) {
            enbasarili();
        } 
        else {
            printf("Gecersiz islem yapildi! Lutfen tekrar deneyin.\n");
        }
    }

    return 0;
}






/*struct ogrenci  //nesne , nitelik .. 
{
    float midterm;
    float final;
    int stu_id;
    char name[20];

    struct ogrenci *next;  // listedeki bir sonraki elemanı gösteren gösterşcşc , linked list 
    

}node;


node* head ; //listenin bası ve sonu belli olmak zorunda ..





void yenikayit()
{




}

int ortalamahesapla(int notlar[], 10)
{






    return ortalama;
}

void kayitlisteleme(int islem)
{
    int secenek;
    if()


}

void kayitguncelleme()
{

}


int main()
{
    int islem;

    printf("1- Yeni Kayit Ekleme\n");
    printf("2-Kayit Listeleme\n");
    printf("3-Kayit Guncelleme");
    printf("4-Kayit SiLme");
    printf("5-Sinif Ortalamasi Hesabi");
    printf("6-Ortalamaya göre en basarili ogrenciyi goster");

    scanf("%d", islem);

    if(islem==1)
    {
        yenikayitekleme();
    }
    else if(islem==2)
    {
        kayitlisteleme(islem);
    }
    else if(islem==3)
    {
        kayitguncelleme();
    }
    else if(islem == 4)
    {
        kayitsilme();
    }
    else if(islem ==5)
    {
        sinifortalamasihesabi();
    }
    else if(islem ==6)
    {
        enbasarili();
    }
    else
    {
        printf("Gecersiz islem yapildi!");
    }



    return 0;
}
*/