#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    char name = 'F'; // 1 byte
    int x=7; //4 byte   bir variable 1 bayttan fazla adres tutuyorsa onun adresi başladığı yerin adresidir.

    printf("%c\n", name);
  
    printf("x'in adresi %x\n", &x); //hexadecimal için %x kullanmalıyız

    printf("int: %d\n", sizeof(int));
    printf("float: %d\n", sizeof(float));

    return 0;
}