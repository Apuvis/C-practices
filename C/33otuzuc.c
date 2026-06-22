#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{

    //pointerlarda işlemler
    // char = 1 byte int = 4 byte double = 8 byte
    //ptr+=4 dediğimizde (integer için) 16 bayt sağa ya da sola kayacak

    char name = 'f';
    char* ptr = &name;
    printf("Pointer: %x\n", ptr); // örneğin adresin sonu b idi
    ptr++;
    printf("Pointer: %x\n", ptr); // adresin sonu c oldu çünkü charda 1 bayt kaydı.

    return 0;
}