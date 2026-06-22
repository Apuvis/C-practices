#include <stdio.h>

//verilen sayının kuvvetini bulan özyinelemeli fonksiyon

#include <stdio.h>

// Verilen sayının kuvvetini bulan özyinelemeli (recursive) fonksiyon
int kuvvet(int taban, int us)
{ 
    // Üs 0 ise her sayının 0. kuvveti 1'dir (Taban durum / Base case)
    if(us == 0)
    {
        return 1;
    }

    // Döngü yerine fonksiyonu kendi içinde çağırıyoruz.
    // Her adımda üssü 1 azaltarak taban ile çarpıyoruz.
    return taban * kuvvet(taban, us - 1);
}

int main()
{
    int sayi, n;

    printf("Kuvvetini bulmak istediginiz sayiyi ve ardindan kuvvetini giriniz: ");
    // Değişkenlerin başına & ekledik ve iki adet %d kullandık
    scanf("%d %d", &sayi, &n);

    // Fonksiyona hem sayıyı hem de üssü (n) gönderiyoruz
    printf("Sayinin kuvveti = %d\n", kuvvet(sayi, n));

    return 0;
}















/*
int kuvvet(int sayi)
{   
    
    int i;
    int num;
    int kuvvetli;       

    kuvvetli = num;

    if(kuvvet==0)
    {
        return 1;
    }

    for(i=0, i<kuvvet; i++);
    {           
        kuvvetli=kuvvetli*num;
    }



    return kuvvetli;
}




int main()
{   
    int sayi, n, i;

    printf("Kuvvetini bulmak istediğiniz sayiyi ve ardindan kuvvetini giriniz");
    scanf("%2d", sayi, n);

    printf("Sayinin kuvveti = %d", kuvvet(n));



    return 0;
}
*/