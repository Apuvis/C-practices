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

    printf("Pointer: %c\n", *ptr);
    printf("Pointer: %d\n", *xptr);
    printf("Pointer: %f\n", *yptr);

    *ptr+=1;
    *xptr+=1;
    *yptr+=1.0;

    printf("Pointer: %c\n", *ptr);
    printf("Pointer: %d\n", *xptr);
    printf("Pointer: %f\n", *yptr);




    return 0;
}