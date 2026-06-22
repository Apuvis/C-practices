#include <stdio.h>
#include <stdlib.h>
#include <math.h>

//bir arrayin ismi aslında pointerdır ve ilk elemanın adresidir.
//name+1=name[1];
//yani name +1 dersek pointer gibi çalışıp 1. elemanın adresini vercek
//başına yıldız bırakırsak eğer bu sefer içindeki değeri de kullanabileceğiz.

int main()
{

    char name[7] = {'a', 'b', 'c', 'd', 'e', 'f', 'g'};

    printf("Ilk elemeanin adresi %x\n", &name[0]);
    printf("Arrayin adi: %x\n", name);
    printf("Arrayin 2. elemaninin degeri %c\n", *name);

    printf("Ikinci elemanin adresi %x \n", &name[1]);
    printf("Arrayin 2. elemaninin degeri %c\n", *name+1);

    printf("Ikinci elemanin adresi %x \n", &name[2]);
    printf("Arrayin 3. elemaninin degeri %c\n", *name+2);



    return 0;
}