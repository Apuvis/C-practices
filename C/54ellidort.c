#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

struct adaybilgi
{
    char* isim;    //ornegi yazmak cok uzun surdugunden kısa tutuyorum
    int yas;
};
struct mulakat
{
    char* gorevli;
    int tarih;
    struct adaybilgi aday; //struct içinde struct kullanabiliyoruz.
};

int main()
{
    struct mulakat y;

    y.gorevli = "gorevli";
    y.tarih = 19;               
    y.aday.isim = "mazlum"; //bu şekilde çağırıyoruz, yani mülakat structının altındaki adaybilgi structından oluşturulmuş aday adlı
    y.aday.yas = 30;        //variable'ı kullanarak bi nokta daha atıp değerler verdik.


    printf("gorevlici %s\n", y.gorevli);
    printf("tarih %d\n", y.tarih);
    printf("aday %s\n", y.aday.isim);
    printf("adayin yasi %d\n", y.aday.yas);

    return 0;
}