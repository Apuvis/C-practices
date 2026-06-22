#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int x = 7;
    int* ptr=&x;
    printf("%x x in adresi (ptr yazarak cekildi ancak &x ile de cekilebilirdi)\n", ptr);
    printf("%x ptr in adresi \n", &ptr);
    printf("%d degisimden once\n", x);
    *ptr=19; // ptr yani x adresindeki değeri çekip kullan demektir yani x=7 ile *ptr=7 de aynı şeydir.
    printf("%d *ptr ile x in degeri degistirildikten sonra\n", x);







    return 0;
}