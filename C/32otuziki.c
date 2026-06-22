#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    double x = 3.14;
    double* y=&x;
    double* z=&x;

    printf("y:%f\n", *y);
    printf("z:%f\n", *z);

    *y=21.15;

    printf("z:%f\n", *z); //z de x in adresini tuttuğundan y yi değiştirdiğinde de z de değişecek. Çünkü onlar x in adresini tutuyor.

    //her iki pointer da tek bir adresi tutabiliyor.

    return 0;
}