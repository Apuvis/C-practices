#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int i, dice, howMany[7] = {0,0,0,0,0,0,0};
    srand(time(NULL));

    for(i=0; i<=100; i++)
    {
        dice = rand()%6+1; //1 ve 6 arasında rastgele sayi
        howMany[dice]++;
    }
    printf("Zar numarasi \t Kac Defa geldi\n");
    for(i=0; i<7; i++)
    {
        printf("%d\t\t%d\n",i , howMany[i]);
    }

    return 0;
}