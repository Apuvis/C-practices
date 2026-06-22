#include <stdio.h>

float celtofah(float cels)
{
    float fah = (cels * 9.0 / 5.0) + 32.0; 
    return fah;
}
float fahtocel(float fahr)
{
    float cel = (fahr - 32.0) * 5.0 / 9.0;
    return cel;
}
int main()
{
    int secenek;
    float cels, fahr; 
    printf("Fahrenheit mi Celsius mu istiyorsunuz? (1: Cel, 2: Fah): ");
    scanf("%d", &secenek);
    if(secenek == 1)
    {
        printf("Cevirmek istediginiz Fahrenheit degeri kac: \n");
        scanf("%f", &fahr); 
        printf("Sonuc: %f Celsius\n", fahtocel(fahr));
    }
    else if(secenek == 2)
    {
        printf("Cevirmek istediginiz Celsius degeri kac: \n");
        scanf("%f", &cels);
        printf("Sonuc: %f Fahrenheit\n", celtofah(cels));
    }
    else
    {
        printf("Gecersiz secenek!\n");
    }
    while (getchar() != '\n'); 
    printf("\nKapatmak icin Enter'a basin...");
    getchar();

    return 0;
}