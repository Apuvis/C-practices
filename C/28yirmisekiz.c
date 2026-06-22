#include <stdio.h>


void printOdd(int array[], int size) {
    printf("Tek sayilar: ");
    for(int i = 0; i < size; i++) {
        if(array[i] % 2 != 0) {
            printf("%d ", array[i]);
        }
    }
    printf("\n");
}

void printEven(int array[], int size) {
    printf("Cift sayilar: ");
    for(int i = 0; i < size; i++) {
        if(array[i] % 2 == 0) {
            printf("%d ", array[i]);
        }
    }
    printf("\n");
}

int main() {
    int sayilar[10]; 
    int i;
    
    printf("10 adet sayi giriniz:\n");
    for(i = 0; i < 10; i++) {
        scanf("%d", &sayilar[i]);
    }

    printOdd(sayilar, 10);
    printEven(sayilar, 10);

    return 0;
}