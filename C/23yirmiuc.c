#include <stdio.h>
#include <stdlib.h>
#include <math.h>


int main()
{
    double myValue, myArray[10];
    int secim, index;
    
    do{
        printf("Make a choice (-1 to Exit)");
        printf("\t1. Writte to array");
        printf("\t2. Read from array");
        scanf("%d", &secim);

        if(secim == -1) break;

        if(secim !=1 && secim!=2)
        {
            printf("dalga mi geciyorsun?");
            continue;
        }
        printf("Index degerini gir");
        scanf("%d", &index);
        if(index<0 || index >9)
        {
            printf("index should be in range of 0-9 \n");
            continue;
        }
        switch(secim)
        {
            case 1: printf("\n enter the value");
                    scanf("%lf", &myValue);
                    myArray[index] = myValue;
                    printf("Yazma islemi basarili");
                    break;
            case 2: printf("myArray[%d]: %.2f\n\n", index, myArray[index]);
                    break;
        }
    }while(secim !=-1);
    

    return 0;
}