#include <stdio.h>

int main()
{   
    int numbers[7];

    printf("Lutfen 7 adet sayi giriniz:\n");

    for(int i = 0; i < 7; i++)
    {
        printf("%d. girdiyi giriniz: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    printf("\nDizinin ilk hali: ");
    for(int i = 0; i < 7; i++)
    {
        printf("%d ", numbers[i]);
    }

    printf("\nDizinin ters hali: ");

    for(int i = 6; i >= 0; i--)
    {
        printf("%d ", numbers[i]);
    }

    return 0;
}