#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n=5;
    int* arr=(int*)calloc(n,sizeof(int));
    if(arr==NULL){
        printf("Bellek ayirma basarisiz\n");
        return 1;
    }
    printf("calloc ile olusturulan array:");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    free(arr);
    return 0;
}
//kısacası calloc içini 0 lar ile dolduruyor çıktı 0 0 0 0 0 verecek.
