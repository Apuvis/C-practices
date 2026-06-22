#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    char name = 'f';
    int x = 2;
    double y = 3.1415;

    char* ptr = &name;
    int* xptr = &x;
    double* yptr = &y;

    printf("Ilk adresler :\n");
    printf("char adresi:%x\n", ptr);    
    printf("int adresi: %x\n", xptr);
    printf("double adresi: %x\n", yptr);

    printf("Pointer: %c\n", *ptr);
    printf("Pointer: %d\n", *xptr);
    printf("Pointer: %f\n", *yptr);

    ptr++;
    xptr+=4;
    yptr+=3;

    printf("Ikinci adresler :\n");
    printf("char adresi:%x\n", ptr);    
    printf("int adresi: %x\n", xptr);
    printf("double adresi: %x\n", yptr);


    printf("Pointer 2.hal: %c\n", *ptr);
    printf("Pointer 2. hal: %d\n", *xptr);
    printf("Pointer 2. hal: %f\n", *yptr);    

    return 0;
}