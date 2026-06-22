#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Kaç elemanlik bir array olusturacaksiniz?");
    scanf("%d",&n);

    int* arr=(int*)malloc(n*sizeof(int));
    if(arr==NULL){
        printf("Bellek ayirimi basarisiz\n");
        return 1;
    }
    for(int i=0;i<n;i++){
        printf("arr[%d]=",i);
        scanf("%d",&arr[i]);
    }
    printf("Girilen array elemanlari: ");
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);

    }
    printf("\n");
    free(arr);
    return 0;
}