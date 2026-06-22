#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    char myLetter[5] = {'a','b','c','d','e'};
    int myNumbers[5] = {1,2,3,4,5};
    int i;
    printf("myLetter array\n");
    printf("----------------\n");

    for(i=0; i<5; i++)
    {
        printf("myLetter[%d] = %c\n", i,  *(myLetter+i));  //pointer olarak kullanmak istiyorsak böyle yapmalıyız!!! unutma
    }
    
    printf("myNumbers array\n");
    printf("----------------\n");

    for(i=0; i<5; i++)
    {
        printf("myNumbers[%d] = %d\n", i,  *(myNumbers+i));  //pointer olarak kullanmak istiyorsak böyle yapmalıyız!!! unutma
    }

    printf("myLetter address\n");
    printf("----------------\n");

    for(i=0; i<5; i++)
    {
        printf("myLetter[%d] = %x\n", i,  (myLetter+i));  //adres olarak kullanmak istiyorsak böyle yapmalıyız!!! unutma
    }

    printf("myNumbers address\n");
    printf("----------------\n");

    for(i=0; i<5; i++)
    {
        printf("myNumbers[%d] = %x\n", i,  (myNumbers+i));  //adres olarak kullanmak istiyorsak böyle yapmalıyız!!! unutma
    }

    return 0;
}