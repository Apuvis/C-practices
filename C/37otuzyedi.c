#include <stdio.h>
#include <stdlib.h>
#include <math.h>

float* squareRoot(float *ptr)
{
    *ptr=sqrt(*ptr);
    return ptr;
}


int main()
{
    float number;
    float* ptr;

    ptr = &number; 
    
    printf("Enter a number\n");
    scanf("%f", &number);
    printf("%x\n", &number);

    //ptr*squareRoot(&number);
    printf("Squareroot of number %.2f \n", *squareRoot(&ptr));



    while (getchar() != '\n'); 
    printf("\nKapatmak icin Enter'a basin...");
    getchar();

    return 0;
}