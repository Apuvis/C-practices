#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{

    char name[7];


    printf("Ilk elemeanin adresi %x\n", &name[0]);
    printf("Arrayin adi: %x\n", name);
    //bir arrayin ismi aslında pointerdır ve ilk elemanın adresidir.
    //name+1=name[1];
    //yani name +1 dersek pointer gibi çalışıp 1. elemanın adresini vercek
    //başına yıldız bırakırsak eğer bu sefer içindeki değeri de kullanabileceğiz.

    





    return 0;
}