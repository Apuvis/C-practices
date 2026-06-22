#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

// DINAMIK BELLEK YONETIMI

//malloc = memory allocation
//calloc = contiguous allocation
//realloc = reallocation
//free



int main()
{

    int* x = (int*)malloc(sizeof(int));
    *x=7;
    printf("%d", *x);
    free(x);

    return 0;
}