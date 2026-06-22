#include <stdio.h>
#include <stdlib.h>
#include <math.h>


double getSquare(double *ptr)
{
    return *ptr * *ptr;
}


int main()
{
    double number, result;
    printf("Enter a number");
    scanf("%lf", &number);
    result=getSquare(&number);                  

    printf("Square of number = %.2f \n", result);

    while (getchar() != '\n'); 
    printf("\nKapatmak icin Enter'a basin...");
    getchar();

    return 0;
}