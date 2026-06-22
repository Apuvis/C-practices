#include <stdio.h>
#include <stdlib.h> // malloc (bellek tahsisi) ve free (belleği serbest bırakma) fonksiyonlari icin gerekli.
#include <string.h> // Metin (string) islemleri yapabilmek icin gerekli.

/* YAPI (STRUCT) TANIMLAMASI:
   Burada bir "ogrenci" taslagi (sablonu) olusturuyoruz. 
   typedef kullandigimiz icin artik her defasinda "struct ogrenci" yazmak yerine 
   sadece "node" yazarak bu yapiyi kullanabilecegiz.
*/
typedef struct ogrenci {
    float midterm;       // Vize notunu tutacak degisken
    float final;         // Final notunu tutacak degisken
    int stu_id;          // Ogrenci numarasini tutacak degisken
    char name[20];       // Ogrencinin adini tutacak 20 karakterlik dizi
    
    /* POINTER (ISARETCI):
       Bagli listelerin en onemli kismi burasidir. 
       "next" adindaki bu isaretci, bellekteki bir sonraki ogrencinin adresini tutar.
       Eger bu son ogrenciyse, next isaretcisi "NULL" (hicbir sey) degerini alir.
       Bunu bir trenin vagonlarini birbirine baglayan kanca gibi dusunebilirsin.
    */
    struct ogrenci *next; 
} node;

/* HEAD (BASLANGIC DUGUMU):
   Trenin lokomotifi burasidir. Tum listeye bu "head" uzerinden ulasiriz.
   Baslangicta listemiz (trenimiz) bos oldugu icin onu NULL'a esitliyoruz.
*/
node* head = NULL; 


// 1. YENI KAYIT EKLEME FONKSIYONU (Sona Ekleme)
void yenikayitekleme() {
    /* MALLOC ILE BELLEK AYIRMA:
       Yeni bir ogrenci eklenecegi zaman hafizada (RAM'de) bu ogrenci icin 
       yeni bir bosluk (vagon) acmamiz lazim. 
       malloc(sizeof(node)) komutu, bir "node" ne kadar yer kapliyorsa o kadar yer ayirir.
    */
    node* yeni_ogrenci = (node*)malloc(sizeof(node));
    
    printf("\n--- Yeni Kayit ---\n");
    printf("Ogrenci ID: ");
    scanf("%d", &yeni_ogrenci->stu_id); // Kullanicidan alinan degeri yeni ogrencinin ID'sine yaziyoruz
    printf("Ogrenci Ad: ");
    scanf("%19s", yeni_ogrenci->name);  // Ismi kaydediyoruz. %19s siniri, bellekte tasmayi onler.
    printf("Vize Notu: ");
    scanf("%f", &yeni_ogrenci->midterm);
    printf("Final Notu: ");
    scanf("%f", &yeni_ogrenci->final);
    
    /* YENI DUGUMUN HAZIRLANMASI:
       Bu ogrenciyi listenin en SONUNA ekleyecegimiz icin, 
       bu ogrenciden sonra kimse gelmeyecektir. Bu yuzden kancasini (next) NULL yapiyoruz.
    */
    yeni_ogrenci->next = NULL; 

    // DURUM 1: Eger liste bombossa (Yani ilk defa kayit yapiliyorsa)
    if (head == NULL) {
        head = yeni_ogrenci; // Artik trenin basi (lokomotifi) bu yeni ogrencidir.
    } 
    // DURUM 2: Eger listede zaten baska ogrenciler varsa
    else {
        node* temp = head; // Aramaya en bastan (head) baslamak icin gecici (temp) bir isaretci olusturuyoruz.
        
        /* LISTENIN SONUNU BULMA DONGUSU:
           Amacimiz son vagonu bulmak. Bir vagonun son vagon olup olmadigini 
           kancasinin (next) NULL olmasindan anlariz.
        */
        while (temp->next != NULL) {
            temp = temp->next; // Bir sonraki vagona (ogrenciye) atla.
        }
        
        // Dongu bittiginde "temp" artik listenin en sonundaki ogrenciyi isaret ediyor.
        // O zaman son ogrencinin kancasini, bizim yeni olusturdugumuz ogrenciye bagliyoruz.
        temp->next = yeni_ogrenci; 
    }
    printf("Kayit basariyla eklendi!\n");
}


// 2. KAYIT LISTELEME FONKSIYONU
void kayitlisteleme() {
    node* temp = head; // Listeyi gezmeye her zaman bastan (head) baslariz.
    
    // Eger listenin basi bos ise, listelenecek bir sey yoktur.
    if (temp == NULL) {
        printf("\nListe su an bos. Gosterilecek kayit yok.\n");
        return; // Fonksiyondan hemen cik.
    }

    printf("\n--- Ogrenci Listesi ---\n");
    
    // Temp (gecici isaretcimiz) NULL olana kadar (yani trenin sonuna gelene kadar) don.
    while (temp != NULL) {
        // Vize'nin %40'i ve Final'in %60'i ile basari notunu anlik olarak hesapliyoruz.
        float basari_notu = (temp->midterm * 0.4) + (temp->final * 0.6);
        
        // O an uzerinde oldugumuz ogrencinin (temp'in) bilgilerini ekrana yazdir.
        printf("ID: %d | Ad: %s | Vize: %.2f | Final: %.2f | Basari Notu: %.2f\n", 
               temp->stu_id, temp->name, temp->midterm, temp->final, basari_notu);
        
        // Bilgileri yazdirdiktan sonra isaretciyi bir yandaki ogrenciye kaydir (Ilerle).
        temp = temp->next; 
    }
}


// 3. KAYIT GUNCELLEME FONKSIYONU
void kayitguncelleme() {
    if (head == NULL) {
        printf("\nGuncellenecek kayit yok!\n");
        return;
    }

    int aranan_id;
    printf("\nGuncellemek istediginiz ogrencinin ID'sini girin: ");
    scanf("%d", &aranan_id); // Kullanicidan guncellenecek ID'yi al

    node* temp = head; // Aramaya bastan basliyoruz.
    int bulundu = 0;   // Aranan ID'nin bulunup bulunmadigini takip etmek icin bir bayrak (flag)

    // Tum listeyi bastan sona tara
    while (temp != NULL) {
        // Eger uzerinde bulundugumuz ogrencinin ID'si aranan ID'ye esitse:
        if (temp->stu_id == aranan_id) {
            // Yeni notlari al ve direkt o dugumun icine (temp->midterm) yazdir.
            printf("Yeni Vize Notunu Girin: ");
            scanf("%f", &temp->midterm);
            printf("Yeni Final Notunu Girin: ");
            scanf("%f", &temp->final);
            printf("Kayit guncellendi!\n");
            
            bulundu = 1; // Ogrenciyi buldugumuzu isaretliyoruz.
            break;       // Islemimiz bittigi icin donguyu daha fazla yormadan 'break' ile kiriyoruz.
        }
        temp = temp->next; // Eger ID uymadiysa bir sonraki ogrenciye gec.
    }

    // Dongu bitti ama "bulundu" hala 0 ise, demek ki oyle bir ID yokmus.
    if (!bulundu) {
        printf("Girdiginiz ID'ye ait ogrenci bulunamadi.\n");
    }
}


// 4. KAYIT SILME FONKSIYONU (En dikkat edilmesi gereken yer)
void kayitsilme() {
    if (head == NULL) {
        printf("\nSilinecek kayit yok!\n");
        return;
    }

    int silinecek_id;
    printf("\nSilmek istediginiz ogrencinin ID'sini girin: ");
    scanf("%d", &silinecek_id);

    node* temp = head;  // Uzerinde islem yapilan guncel dugum
    node* prev = NULL;  // Guncel dugumden bir onceki dugumu tutacak isaretci (Baglantiyi koparmamak icin sart)

    /* SILINECEK DUGUMU BULMA:
       Listenin sonuna gelmedigimiz (temp != NULL) VE aradigimiz ID'yi bulamadigimiz 
       (temp->stu_id != silinecek_id) surece ilerlemeye devam et.
    */
    while (temp != NULL && temp->stu_id != silinecek_id) {
        prev = temp;       // Temp bir adim ileri gitmeden once, 'prev' temp'in yerini alir.
        temp = temp->next; // Temp bir adim ileri (bir sonraki ogrenciye) gecer.
    }

    // Dongu bittiginde temp NULL olmussa, listeyi sonuna kadar aradik ama ID'yi bulamadik demektir.
    if (temp == NULL) {
        printf("Girdiginiz ID bulunamadi.\n");
        return;
    }

    /* SILME ISLEMI (BAGLANTILARI DEGISTIRME):
       DURUM 1: Eger silinecek eleman listenin en basiysa (ilk elemansa)
       Bu durumda prev hala NULL'dir cunku donguye hic girmedik.
    */
    if (prev == NULL) {
        head = temp->next; // Artik listenin basi (lokomotif), silinecek elemanin bir sagsindaki eleman olur.
    } 
    /* DURUM 2: Silinecek eleman ortalarda veya sondaysa
       Bu durumda baglantiyi (kancayi) soyle yapariz: 
       Silinecek elemanin (temp) BIR ONCEKI elemaninin (prev) kancasini, 
       silinecek elemanin BIR SONRAKI elemanina (temp->next) baglariz.
       Boylece aradaki "temp" bosa duser (zincirden koparilir).
    */
    else {
        prev->next = temp->next; 
    }

    // Baglantiyi kopardik ama "temp" hala bellekte yer kapliyor.
    // free() fonksiyonu ile onu RAM'den tamamen siliyoruz (Bellege iade ediyoruz).
    free(temp); 
    printf("Kayit basariyla silindi.\n");
}


// 5. SINIF ORTALAMASI HESABI FONKSIYONU
void sinifortalamasihesabi() {
    if (head == NULL) {
        printf("\nListe bos, ortalama hesaplanamaz.\n");
        return;
    }

    node* temp = head; // Bastan basla
    float toplam_basari = 0.0; // Tum sinifin notlarini toplayacagimiz degisken
    int ogrenci_sayisi = 0;    // Listede kac kisi oldugunu sayacagimiz degisken

    // Tum listeyi donuyoruz
    while (temp != NULL) {
        // Anlik ogrencinin notunu hesapla
        float basari_notu = (temp->midterm * 0.4) + (temp->final * 0.6);
        
        toplam_basari += basari_notu; // Notu genele ekle
        ogrenci_sayisi++;             // Kisi sayisini 1 artir
        
        temp = temp->next;            // Diger ogrenciye gec
    }

    // Aritmetik ortalama: Toplam Puan / Kisi Sayisi
    float sinif_ortalamasi = toplam_basari / ogrenci_sayisi;
    printf("\nSinifin Genel Basari Ortalamasi: %.2f\n", sinif_ortalamasi);
}


// 6. EN BASARILI OGRENCIYI BULMA FONKSIYONU
void enbasarili() {
    if (head == NULL) {
        printf("\nListe bos!\n");
        return;
    }

    node* temp = head;           // Taramak icin kullanacagimiz isaretci
    node* max_ogrenci = head;    // Rekoru tutan (su anki en yuksek) ogrencinin isaretcisi
    
    // Varsayilan rekor, en bastaki ogrencinin notudur (Kiyaslamaya buradan baslariz)
    float max_not = (head->midterm * 0.4) + (head->final * 0.6); 

    // Tum listeyi donuyoruz
    while (temp != NULL) {
        // Inceledigimiz ogrencinin notunu hesapliyoruz
        float anlik_basari = (temp->midterm * 0.4) + (temp->final * 0.6);
        
        // Eger inceledigimiz ogrencinin notu, rekor nottan (max_not) DAHA BUYUKSE:
        if (anlik_basari > max_not) {
            max_not = anlik_basari; // Yeni rekor notumuz bu olur.
            max_ogrenci = temp;     // Artik en basarili ogrenci isaretcimiz bu ogrenciyi gosterir.
        }
        
        temp = temp->next; // Bir sonraki ogrenciye gecerek kiyaslamaya devam et.
    }

    // Dongu bittiginde "max_ogrenci" icinde en yuksek notu olan kisi kalmis olur. Ekrana yazdiriyoruz:
    printf("\n--- En Basarili Ogrenci ---\n");
    printf("ID: %d | Ad: %s | Basari Notu: %.2f\n", 
           max_ogrenci->stu_id, max_ogrenci->name, max_not);
}


// ANA FONKSIYON (Programin calismaya basladigi yer)
int main() {
    int islem;

    /* SONSUZ DONGU (while(1)): 
       Kullanici menuden 0 (Cikis) secenegini girene kadar menunun tekrar tekrar 
       ekrana gelmesini saglar. Boylece her islemden sonra program kapanmaz.
    */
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
        
        // Kullanicinin sectigi islemi degiskene atiyoruz
        scanf("%d", &islem); 

        // Kullanicinin girdigi degere gore ilgili fonksiyonlari cagiriyoruz
        if (islem == 0) {
            printf("Programdan cikiliyor...\n");
            break; // while(1) dongusunu kirar ve programi sonlandirir.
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
            // Eger 0-6 disinda bir sayi girilirse hata mesaji veriyoruz
            printf("Gecersiz islem yapildi! Lutfen tekrar deneyin.\n");
        }
    }

    return 0; // Program basariyla sonlandi anlami tasir
}