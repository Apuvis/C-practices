#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

//FILE İŞLEMLERİ
//EN ÖNEMLİ ŞEYLERDEN BİRİSİ DOSYAYI KAPATMAK


int main()
{

    FILE *fptr;
    fptr=fopen("data.txt","w+"); //a = appenddir ve dosyanın sonuna ekler w+ var a+ var r+ var sonuna b eklersek de mesela wb+ 
    fclose(fptr);                //bu da binary olarak açacaktır
                                 //W KULLANIRKEN ÇOK DİKKATLİ OLMALIYIZ ÇÜNKÜ ÖNCE SİLİYOR KOMPLE İÇİNDEKİLER KALMAZ!


    return 0;
}