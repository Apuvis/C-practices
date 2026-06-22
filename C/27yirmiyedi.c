#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void sortIt();
void writeTheArray();

int numbers[7];
int i;

void sortIt()
{
    int j, reserve;

    for(i=0; i<7; i++){
        for(j=0; j<7; j++){
            if(numbers[j]<numbers[i]){
                reserve = numbers[j];
                numbers[i] = numbers[j];
                numbers[j] = reserve;
            }
        }
    }
}   

void writeTheArray(int arr[], int size) {
    printf("Siralanmis dizi: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int numbers[7];

    for (int i = 0; i < 7; i++) {
        printf("%d. sayiyi giriniz: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    sortIt(numbers, 7);
    writeTheArray(numbers, 7);

    return 0;
}