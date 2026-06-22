#include <stdio.h>

int factorial(int girdi)
{
    int i;
    int temp;
    int fact=1; 
    int sonuc;

    if (girdi == 0)
    {
        return 1;
    }

    return girdi*factorial(girdi-1);
}   

int main()
{
    int girilen;

    printf("Faktoryelinin alinmasini istediginiz sayiyi giriniz");
    scanf("%d", &girilen);
        
    printf("Faktoryeli:%d", factorial(girilen));

    while (getchar() != '\n'); 

    printf("\n Kapatmak icin Enter'a basin...");

    getchar();


    return 0;
}